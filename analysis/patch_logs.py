import re
p = r'C:\serverside_re\postoffice\PostOfficeDaemon\src\PostOffice\PostOfficeApp.cpp'
lines = open(p, encoding='utf-8').read().splitlines()
MAP = [
    ('succeeded to add world config', 'WorldConfigManager.cpp'),
    ('setupWorldConfigList', 'WorldConfigManager.cpp'),
    ('completed to load world config', 'WorldConfigManager.cpp'),
    ('succeeded to add cached watchdog', 'CachedWatchdog.cpp'),
    ('succeeded to add unsent post context list', 'UnsentPostContext.cpp'),
    ('connected to cachegate', 'CacheGateChannel.cpp'),
    ('sent hello request to cachegate', 'CacheGateChannel.cpp'),
    ('current cachegate service state:available', 'CacheGateChannel.cpp'),
    ('hello success', 'CacheGatePacketHandler.cpp'),
    ('closed connection with cachegate', 'CacheGateChannel.cpp'),
    ('invalid cachegate packet command', 'CacheGateChannel.cpp'),
    ('accepted agent session', 'AgentChannel.cpp'),
    ('closed connection with client agent session', 'AgentChannel.cpp'),
    ('invalid packet command of not authorized session', 'AgentChannel.cpp'),
    ('invalid clientagent packet command', 'AgentChannel.cpp'),
    ('accepted world session', 'WorldChannel.cpp'),
    ('closed connection with world session', 'WorldChannel.cpp'),
    ('invalid packet command of not authorized world session', 'WorldChannel.cpp'),
    ('invalid packet command of world session', 'WorldChannel.cpp'),
    ('<BEGIN PACKET HANDLER>', None),   # resolved by kTag in the same line below
    ('<END PACKET HANDLER>', None),
    ('failed to decompose packet', None),
    ('decomposed packet, postoffice-packet-version', 'AgentPacketHandler.cpp'),
    ('invalid connection type', 'AgentPacketHandler.cpp'),
    ('invalid packet version, my postoffice-packet-version', 'AgentPacketHandler.cpp'),
    ('sent hello success ack', None),
    ('sent hello failure ack', 'AgentPacketHandler.cpp'),
    ('decomposed packet, postoffice-service-packet-version', 'WorldPacketHandler.cpp'),
    ('postoffice service packet version is not same', 'WorldPacketHandler.cpp'),
    ('economy common packet version is not same', 'WorldPacketHandler.cpp'),
    ('world config mismatch', 'WorldPacketHandler.cpp'),
    ('<BEGIN TIMER HANDLER>', None),
    ('<END TIMER HANDLER>', None),
]
TAGFILE = {
    'kTagAgent': 'AgentPacketHandler.cpp',
    'kTagWorld': 'WorldPacketHandler.cpp',
    'L"ping generator"': 'PingGenerator.cpp',
    'L"relay timeout checker"': 'RelayTimeoutChecker.cpp',
    'L"unsent post checker"': 'UnsentPostChecker.cpp',
}
out = []
for line in lines:
    m = re.match(r'^(\s*)LOG\((\d+),\s*(0x[0-9a-fA-F]+|\d+),\s*(.*)$', line)
    if not m:
        out.append(line)
        continue
    indent, level, lineno, rest = m.groups()
    file = None
    for key, f in MAP:
        if key in line:
            file = f
            break
    if file is None:
        for tag, f in TAGFILE.items():
            if tag in line:
                file = f
                break
    if file is None:
        out.append(line)
        continue
    out.append('%sLOGAT(%s, %s, L"%s", %s' % (indent, level, lineno, file, rest))
open(p, 'w', encoding='utf-8').write('\n'.join(out) + '\n')
# add macro definition after SOURCE_FILE
s = open(p, encoding='utf-8').read()
s = s.replace('SOURCE_FILE("PostOfficeApp.cpp");',
              'SOURCE_FILE("PostOfficeApp.cpp");\n#define LOGAT(level, line, file, ...) blood::LogWrite((level), (file), (line), __VA_ARGS__)')
open(p, 'w', encoding='utf-8').write(s)
print('patched logs')
