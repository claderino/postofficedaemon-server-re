#!/usr/bin/env python3
"""Minimal cachegate stub: log the hello bytes the daemon sends, reply hello-ok, ping-ok."""
import socket, struct, threading, time

PORT = 23800
srv = socket.socket(); srv.setsockopt(socket.SOL_SOCKET, socket.SO_REUSEADDR, 1)
srv.bind(('127.0.0.1', PORT)); srv.listen(5)
print('listening', PORT, flush=True)


def handle(c):
    c.settimeout(1)
    try:
        while True:
            hdr = c.recv(4)
            if len(hdr) < 4: break
            ln, cmd = struct.unpack('<HH', hdr)
            body = b''
            while len(body) < ln - 4:
                x = c.recv(ln - 4 - len(body))
                if not x: break
                body += x
            print('RECV len=%d cmd=%d body=%s' % (ln, cmd, body.hex()), flush=True)
            if cmd == 1:
                # hello ok: cmd 2, echo versions
                c.sendall(struct.pack('<HH', 8, 2) + body[:4])
            elif cmd == 4:
                # relay; echo a ping-ok style relay if body starts with hint 0x407
                pass
    except Exception as e:
        print('end', e, flush=True)
    c.close()

while True:
    c, a = srv.accept()
    threading.Thread(target=handle, args=(c,), daemon=True).start()
