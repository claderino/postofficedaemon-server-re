#!/usr/bin/env python3
"""Double-click (no CLI args, new console) comparison: window visuals + 2 minutes of logs."""
import ctypes, glob, os, shutil, subprocess, sys, time
from ctypes import wintypes
from PIL import Image, ImageChops

ROOT = sys.argv[1] if len(sys.argv) > 1 else r'C:\serverside_re\postoffice'
ORIG = os.path.join(ROOT, 'tests', 'orig_run')
OURS = os.path.join(ROOT, 'tests', 'our_run')
OUT = os.path.join(ROOT, 'analysis', 'doubleclick')
os.makedirs(OUT, exist_ok=True)
SECONDS = 120
CAPTURE_AFTER = 20
CREATE_NEW_CONSOLE = 0x10

u32, g32 = ctypes.WinDLL('user32'), ctypes.WinDLL('gdi32')


class BITMAPINFOHEADER(ctypes.Structure):
    _fields_ = [('biSize', wintypes.DWORD), ('biWidth', ctypes.c_long),
                ('biHeight', ctypes.c_long), ('biPlanes', wintypes.WORD),
                ('biBitCount', wintypes.WORD), ('biCompression', wintypes.DWORD),
                ('biSizeImage', wintypes.DWORD), ('biXPelsPerMeter', ctypes.c_long),
                ('biYPelsPerMeter', ctypes.c_long), ('biClrUsed', wintypes.DWORD),
                ('biClrImportant', wintypes.DWORD)]


class BITMAPINFO(ctypes.Structure):
    _fields_ = [('bmiHeader', BITMAPINFOHEADER), ('bmiColors', wintypes.DWORD * 3)]


def windows_of(pid):
    found = []

    @ctypes.WINFUNCTYPE(wintypes.BOOL, wintypes.HWND, wintypes.LPARAM)
    def cb(hwnd, _):
        p = wintypes.DWORD()
        u32.GetWindowThreadProcessId(hwnd, ctypes.byref(p))
        if p.value == pid and u32.IsWindowVisible(hwnd):
            cls = ctypes.create_unicode_buffer(128)
            u32.GetClassNameW(hwnd, cls, 128)
            title = ctypes.create_unicode_buffer(512)
            u32.GetWindowTextW(hwnd, title, 512)
            r = wintypes.RECT()
            u32.GetWindowRect(hwnd, ctypes.byref(r))
            found.append((hwnd, cls.value, title.value,
                          (r.left, r.top, r.right, r.bottom)))
        return True

    u32.EnumWindows(cb, 0)
    return found


def capture(hwnd, path):
    r = wintypes.RECT()
    u32.GetWindowRect(hwnd, ctypes.byref(r))
    w, h = r.right - r.left, r.bottom - r.top
    hdc = u32.GetWindowDC(hwnd)
    mem = g32.CreateCompatibleDC(hdc)
    bmp = g32.CreateCompatibleBitmap(hdc, w, h)
    g32.SelectObject(mem, bmp)
    ok = u32.PrintWindow(hwnd, mem, 2)
    bi = BITMAPINFO()
    bi.bmiHeader.biSize = ctypes.sizeof(BITMAPINFOHEADER)
    bi.bmiHeader.biWidth, bi.bmiHeader.biHeight = w, -h
    bi.bmiHeader.biPlanes, bi.bmiHeader.biBitCount = 1, 32
    buf = ctypes.create_string_buffer(w * h * 4)
    got = g32.GetDIBits(mem, bmp, 0, h, buf, ctypes.byref(bi), 0)
    img = Image.frombytes('RGB', (w, h), buf.raw, 'raw', 'BGRX')
    img.save(path)
    g32.DeleteObject(bmp)
    g32.DeleteDC(mem)
    u32.ReleaseDC(hwnd, hdc)
    return img, ok, got


def stop(p):
    if p and p.poll() is None:
        p.terminate()
        try:
            p.wait(10)
        except Exception:
            p.kill()


# Kill stray test daemons (never touch production D:\service).
subprocess.run(['powershell', '-NoProfile', '-Command',
                "$p=Get-Process PostOfficeDaemon -ErrorAction SilentlyContinue | Where-Object { $_.Path -like 'C:\\serverside_re\\postoffice\\tests\\*' }; if($p){$p|Stop-Process}"],
               check=False)

stub = subprocess.Popen([sys.executable, os.path.join(ROOT, 'tests', 'fake_cachegate_persist.py'), '23800'],
                        stdout=open(os.path.join(OUT, 'cachegate.out'), 'w'),
                        stderr=subprocess.STDOUT)
time.sleep(1)

results = {}
for name, d in (('original', ORIG), ('ours', OURS)):
    logs_before = set(glob.glob(os.path.join(d, 'log', '*.log')))
    p = subprocess.Popen([os.path.join(d, 'PostOfficeDaemon.exe')], cwd=d,
                         creationflags=CREATE_NEW_CONSOLE)
    print('launched %s pid=%d (no arguments)' % (name, p.pid), flush=True)
    time.sleep(CAPTURE_AFTER)
    wins = windows_of(p.pid)
    chosen = None
    for w in wins:
        if 'Console' in w[1] or 'BnS' in w[1] or 'postoffice' in w[2].lower():
            chosen = w
            break
    shot = None
    if chosen:
        img, ok, got = capture(chosen[0], os.path.join(OUT, 'window_%s.png' % name))
        shot = (img, ok, got, chosen)
        print('%s window: class=%r title=%r rect=%s printwindow=%s getdibits=%d' %
              (name, chosen[1], chosen[2], chosen[3], ok, got), flush=True)
    else:
        print('%s: NO WINDOW (windows=%r)' % (name, wins), flush=True)
    time.sleep(SECONDS - CAPTURE_AFTER)
    alive = p.poll() is None
    stop(p)
    new = sorted(set(glob.glob(os.path.join(d, 'log', '*.log'))) - logs_before)
    copied = []
    for f in new:
        dst = os.path.join(OUT, '%s_%s' % (name, os.path.basename(f)))
        shutil.copy2(f, dst)
        copied.append(dst)
    results[name] = dict(shot=shot, alive=alive, logs=copied)

stop(stub)

report = []
for name in ('original', 'ours'):
    r = results[name]
    report.append('=== %s alive_after_120s=%s logs=%s' %
                  (name, r['alive'], [os.path.basename(x) for x in r['logs']]))
a = results['original']['shot']
b = results['ours']['shot']
if a and b:
    ia, ok_a, got_a, wa = a
    ib, ok_b, got_b, wb = b
    report.append('original: class=%r title=%r rect=%s' % (wa[1], wa[2], wa[3]))
    report.append('ours    : class=%r title=%r rect=%s' % (wb[1], wb[2], wb[3]))
    if ia.size == ib.size:
        diff = ImageChops.difference(ia, ib)
        bbox = diff.getbbox()
        changed = sum(1 for px in diff.getdata() if px != (0, 0, 0))
        report.append('pixel diff bbox=%s changed=%d/%d (%.1f%%)' %
                      (bbox, changed, ia.size[0] * ia.size[1],
                       changed * 100.0 / (ia.size[0] * ia.size[1])))
    else:
        report.append('SIZE MISMATCH %s vs %s' % (ia.size, ib.size))
out = '\n'.join(report) + '\n'
open(os.path.join(OUT, 'window_report.txt'), 'w', encoding='utf-8').write(out)
print(out, flush=True)
