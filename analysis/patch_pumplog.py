p = r'C:\serverside_re\postoffice\PostOfficeDaemon\src\PostOffice\PostOfficeApp.cpp'
s = open(p, encoding='utf-8').read()
old = 'bool CacheGateChannelMgr::PacketHandler(blood::Session* s, blood::Packet* p) {\n    u16 cmd = blood::Packet_GetCommand(p);\n'
new = '''bool CacheGateChannelMgr::PacketHandler(blood::Session* s, blood::Packet* p) {
    u16 cmd = blood::Packet_GetCommand(p);
    LOGAT(1, 187, L"ThreadFreePacketPump.cpp", L"[%s], post, %d", L"packet-pump", 1);
    LOGAT(1, 87, L"ThreadFreePacketPump.cpp", L"[%s], handle start, %d, session:0x%016I64X, command:%d",
        L"packet-pump", 1, s ? s->id : 0, cmd);
'''
assert old in s
s = s.replace(old, new)
old2 = '''    LOGAT(0, 0x11, L"CacheGateChannel.cpp", L"[%s], %s; invalid cachegate packet command, command:%d, sessionId:0x%I64X",
        kTagCacheChannel, L"CacheGateSessionHandler::PacketHandler", cmd, s ? s->id : 0);
    return false;
}
'''
new2 = '''    LOGAT(0, 0x11, L"CacheGateChannel.cpp", L"[%s], %s; invalid cachegate packet command, command:%d, sessionId:0x%I64X",
        kTagCacheChannel, L"CacheGateSessionHandler::PacketHandler", cmd, s ? s->id : 0);
    return false;
}
'''
# Add the end record on every return path by logging before the final return in this function only.
start = s.index('bool CacheGateChannelMgr::PacketHandler')
end = s.index('\n}\n\nvoid PingTimer::HandleEvent', start)
block = s[start:end]
block = block.replace('        return true;\n    }', '        LOGAT(1, 93, L"ThreadFreePacketPump.cpp", L"[%s], handle end, %d, session:0x%016I64X, command:%d", L"packet-pump", 1, s ? s->id : 0, cmd);\n        return true;\n    }')
block = block.replace('    return false;\n', '    LOGAT(1, 93, L"ThreadFreePacketPump.cpp", L"[%s], handle end, %d, session:0x%016I64X, command:%d", L"packet-pump", 1, s ? s->id : 0, cmd);\n    return false;\n')
s = s[:start] + block + s[end:]
open(p, 'w', encoding='utf-8').write(s)
print('pump logs added')
