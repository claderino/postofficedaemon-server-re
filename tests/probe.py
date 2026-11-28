#!/usr/bin/env python3
"""Send raw postoffice packets to a test daemon and print the replies."""
import socket, struct, sys, time

HOST = sys.argv[1] if len(sys.argv) > 1 else '127.0.0.1'
PORT = int(sys.argv[2]) if len(sys.argv) > 2 else 23500


def pkt(cmd, body=b''):
    b = struct.pack('<HH', 4 + len(body), cmd) + body
    return b


def hello(wid=10050, po=15, agent=1, econ=10, ctype=0):
    body = struct.pack('<HHHHHB', po, agent, econ, wid, ctype, ctype)
    # 'hhhhhQ' -> 5 u16 + 1 byte; fifth field is connection-type as u16, sixth as u8
    return pkt(1, struct.pack('<HHHHH', po, agent, econ, wid, ctype) + struct.pack('<B', ctype))


def probe(data, label='', wait=0.5):
    s = socket.create_connection((HOST, PORT), timeout=2)
    s.settimeout(wait)
    s.sendall(data)
    out = b''
    try:
        while True:
            b = s.recv(4096)
            if not b:
                break
            out += b
    except socket.timeout:
        pass
    s.close()
    print('%-32s sent=%s reply=%s' % (label, data.hex(), out.hex()))
    return out


if __name__ == '__main__':
    probes = [
        ('hello-good', hello()),
        ('hello-wrong-po', hello(po=14)),
        ('hello-wrong-econ', hello(econ=9)),
        ('hello-ctype1', hello(ctype=1)),
        ('hello-wid0', hello(wid=0)),
        ('hello-short', pkt(1, b'\x0f\x00')),
        ('cmd2', pkt(2, b'')),
        ('cmd3', pkt(3, b'')),
        ('cmd4', pkt(4, b'')),
        ('cmd5', pkt(5, b'')),
        ('cmd6', pkt(6, b'')),
        ('cmd100', pkt(100, b'')),
    ]
    for label, data in probes:
        probe(data, label)
