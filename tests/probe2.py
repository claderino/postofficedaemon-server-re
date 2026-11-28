#!/usr/bin/env python3
import socket, struct, sys

HOST='127.0.0.1'
WORLD=int(sys.argv[1]) if len(sys.argv)>1 else 23501
AGENT=int(sys.argv[2]) if len(sys.argv)>2 else 23500
MANAGE=int(sys.argv[3]) if len(sys.argv)>3 else 33500

def s16(s):
    b=s.encode('utf-16-le')+b'\x00\x00'
    return struct.pack('<H',len(s))+b

def pkt(cmd,body=b''):
    return struct.pack('<HH',4+len(body),cmd)+body

def probe(port,data,label):
    sk=socket.create_connection((HOST,port),timeout=2); sk.settimeout(0.6); sk.sendall(data); out=b''
    try:
        while True:
            x=sk.recv(4096)
            if not x: break
            out+=x
    except socket.timeout: pass
    sk.close(); print('%-28s reply=%s'%(label,out.hex())); return out

# world hello: hhhhih = version16, econ10, wid7801, ip, port20100
import socket as _s
ip_le=struct.unpack('<I',_s.inet_aton('172.17.86.194'))[0]
for ip,name in [(ip_le,'le'),(struct.unpack('<I',_s.inet_aton('172.17.86.194')[::-1])[0],'be')]:
    probe(WORLD,pkt(1,struct.pack('<HHHIH',16,10,7801,ip,20100)),'world-hello-'+name)
probe(WORLD,pkt(1,struct.pack('<HHHIH',15,10,7801,ip_le,20100)),'world-hello-v15')
probe(WORLD,pkt(1,struct.pack('<HHHIH',16,9,7801,ip_le,20100)),'world-hello-econ9')
# management "How are you?"
probe(MANAGE,pkt(1,s16('How are you?')),'manage-hello')
probe(MANAGE,pkt(4,s16('x')+struct.pack('<qqq',1,0,123)),'manage-reset')
probe(MANAGE,pkt(10,s16('x')),'manage-reset-all')
probe(MANAGE,pkt(13,s16('x')),'manage-load-list')
# agent register post invalid/empty
probe(AGENT,pkt(5,struct.pack('<H',0)),'agent-reg-empty')
probe(AGENT,pkt(5,s16('x')),'agent-reg-short')
