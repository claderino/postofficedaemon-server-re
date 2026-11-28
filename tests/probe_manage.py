#!/usr/bin/env python3
import socket, sys
PORT = int(sys.argv[1]) if len(sys.argv) > 1 else 33500
CMDS = [
    'Hello', 'hello', 'HelloOk', 'HelloFail',
    'ResetPostStatus 123 0 456', 'ResetPostStatusOk', 'ResetPostStatusFail',
    'LoadRetryReadySinglePost 123 0 456', 'LoadRetryReadySinglePostOk', 'LoadRetryReadySinglePostFail',
    'ResetAllPostStatus', 'ResetAllPostStatusOk', 'ResetAllPostStatusFail',
    'LoadRetryReadyPostList', 'LoadRetryReadyPostListOk', 'LoadRetryReadyPostListFail',
    'bogus', '', '?',
]
for cmd in CMDS:
    s = socket.create_connection(('127.0.0.1', PORT), timeout=2); s.settimeout(0.6)
    s.sendall((cmd + '\n').encode())
    out = b''
    try:
        while True:
            x = s.recv(4096)
            if not x: break
            out += x
    except socket.timeout: pass
    s.close()
    print('%-42s -> %r' % (cmd, out))
