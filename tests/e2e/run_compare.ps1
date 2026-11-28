param([string]$Root = 'C:\serverside_re\postoffice')
$ErrorActionPreference = 'Stop'
$orig = Join-Path $Root 'tests\orig_run'
$ours = Join-Path $Root 'tests\our_run'
$env:PYTHONIOENCODING = 'utf-8'

function Stop-TestDaemons {
    Get-Process PostOfficeDaemon -ErrorAction SilentlyContinue |
        Where-Object { $_.Path -and $_.Path.StartsWith($Root) } | Stop-Process -ErrorAction SilentlyContinue
    Start-Sleep -Milliseconds 500
}

function Wait-Ports {
    param([int[]]$Ports)
    for ($i = 0; $i -lt 60; $i++) {
        $listening = @(Get-NetTCPConnection -State Listen -ErrorAction SilentlyContinue | Where-Object { $Ports -contains $_.LocalPort })
        if ($listening.Count -ge 3) { return $true }
        Start-Sleep -Milliseconds 250
    }
    return $false
}

function Run-Probes {
    param([string]$Out)
    $lines = @()
    $lines += '=== agent hello ==='
    $lines += (& python (Join-Path $Root 'tests\probe.py') 127.0.0.1 23500)
    $lines += '=== world / manager / agent-invalid ==='
    $lines += (& python (Join-Path $Root 'tests\probe2.py') 23501 23500 33500)
    $lines += '=== management text console ==='
    $lines += (& python (Join-Path $Root 'tests\probe_manage.py') 33500)
    [IO.File]::WriteAllLines($Out, $lines)
}

Stop-TestDaemons
Copy-Item (Join-Path $Root 'PostOfficeDaemon\build\PostOfficeDaemon.exe') (Join-Path $ours 'PostOfficeDaemon.exe') -Force

$p = Start-Process -FilePath (Join-Path $orig 'PostOfficeDaemon.exe') -ArgumentList "--conf=$orig" `
    -WorkingDirectory $orig -WindowStyle Hidden -PassThru `
    -RedirectStandardOutput (Join-Path $orig 'stdout.log') -RedirectStandardError (Join-Path $orig 'stderr.log')
if (-not (Wait-Ports @(23500,23501,33500))) { throw 'original did not open ports' }
Run-Probes (Join-Path $Root 'tests\e2e\orig_probes.txt')
Stop-Process -Id $p.Id -ErrorAction SilentlyContinue
Start-Sleep -Milliseconds 600

$p = Start-Process -FilePath (Join-Path $ours 'PostOfficeDaemon.exe') -ArgumentList "--conf=$ours" `
    -WorkingDirectory $ours -WindowStyle Hidden -PassThru `
    -RedirectStandardOutput (Join-Path $ours 'stdout.log') -RedirectStandardError (Join-Path $ours 'stderr.log')
if (-not (Wait-Ports @(23500,23501,33500))) { throw 'reconstruction did not open ports' }
Run-Probes (Join-Path $Root 'tests\e2e\our_probes.txt')
Stop-Process -Id $p.Id -ErrorAction SilentlyContinue

$a = Get-Content (Join-Path $Root 'tests\e2e\orig_probes.txt')
$b = Get-Content (Join-Path $Root 'tests\e2e\our_probes.txt')
$diff = Compare-Object $a $b
if ($diff) {
    $diff | ForEach-Object { "$($_.SideIndicator) $($_.InputObject)" } |
        Set-Content (Join-Path $Root 'tests\e2e\diff.txt')
    Write-Output 'DIFF: see tests/e2e/diff.txt'
    Get-Content (Join-Path $Root 'tests\e2e\diff.txt')
} else {
    Write-Output 'MATCH: all probe replies identical'
    Set-Content (Join-Path $Root 'tests\e2e\diff.txt') ''
}
