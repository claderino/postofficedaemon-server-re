#!/usr/bin/env python3
"""Compose a register-post packet with distinct field values and print the daemon's decode log."""
import socket, struct, sys, time, glob, os

PORT = int(sys.argv[1]) if len(sys.argv) > 1 else 23500
LOGDIR = sys.argv[2] if len(sys.argv) > 2 else r'C:\serverside_re\postoffice\tests\orig_run\log'

def s16(text):
    b = text.encode('utf-16-le') + b'\x00\x00'
    return struct.pack('<H', len(text)) + b

# format starting at cmd (Packet_Decompose includes cmd)
fmt = 'hiqqQcqoQhqosshqsssCQQqihqs'
body = b''
vals = []
for ch in fmt:
    if ch == 'h':
        v = int.from_bytes(body[-2:], 'little') + 1 if False else len(vals) + 1
        body += struct.pack('<H', v); vals.append(v)
    elif ch == 'i':
        v = len(vals) + 1; body += struct.pack('<I', v); vals.append(v)
    elif ch == 'q':
        v = len(vals) + 1; body += struct.pack('<Q', v); vals.append(v)
    elif ch in 'Qc':
        v = len(vals) + 1; body += struct.pack('<B', v); vals.append(v)
    elif ch == 'o':
        v = bytes([len(vals)+1]) * 16; body += v; vals.append(v.hex())
    elif ch == 's':
        v = chr(ord('A') + len(vals)); body += s16(v); vals.append(v)
    elif ch == 'C':
        body += struct.pack('<H', 0); vals.append(0)
    else:
        raise SystemExit('unknown char ' + ch)
pkt = struct.pack('<HH', 4 + len(body), 5) + body
print('packet', pkt.hex())
sk = socket.create_connection(('127.0.0.1', PORT), 2); sk.settimeout(1)
hello = struct.pack('<HH', 15, 1) + struct.pack('<HHHHHB', 15, 1, 10, 10050, 0, 0)
sk.sendall(hello)
sk.recv(4096)
sk.sendall(pkt)
try: print('reply', sk.recv(4096).hex())
except Exception as e: print('reply err', e)
sk.close(); time.sleep(0.5)
f = max(glob.glob(LOGDIR + r'\*.log'), key=os.path.getmtime)
lines = [l for l in open(f, encoding='utf-8', errors='replace') if 'RegisterPostReq' in l]
print('\n'.join(lines[-8:]))
