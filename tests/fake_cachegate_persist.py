#!/usr/bin/env python3
"""Persistent cachegate stub: accept connections, answer hello-ok, keep them open."""
import socket, struct, sys, threading

PORT = int(sys.argv[1]) if len(sys.argv) > 1 else 23800
srv = socket.socket()
srv.setsockopt(socket.SOL_SOCKET, socket.SO_REUSEADDR, 1)
srv.bind(('127.0.0.1', PORT))
srv.listen(8)
print('listening', PORT, flush=True)


def handle(c):
    try:
        while True:
            hdr = c.recv(4)
            if len(hdr) < 4:
                break
            ln, cmd = struct.unpack('<HH', hdr)
            body = b''
            while len(body) < max(0, ln - 4):
                x = c.recv(ln - 4 - len(body))
                if not x:
                    break
                body += x
            print('RECV len=%d cmd=%d body=%s' % (ln, cmd, body.hex()), flush=True)
            if cmd == 1:
                c.sendall(struct.pack('<HH', 8, 2) + body[:4])
    except Exception as e:
        print('end', type(e).__name__, str(e), flush=True)
    finally:
        c.close()


while True:
    c, a = srv.accept()
    threading.Thread(target=handle, args=(c,), daemon=True).start()
