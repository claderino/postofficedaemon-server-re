#!/usr/bin/env python3
import socket, struct, sys, time, glob, os
PORT = int(sys.argv[1]) if len(sys.argv)>1 else 23501
LOGDIR = sys.argv[2] if len(sys.argv)>2 else r'C:\serverside_re\postoffice\tests\orig_run\log'
def s16(t):
    b=t.encode('utf-16-le')+b'\x00\x00'; return struct.pack('<H',len(t))+b
def pkt(cmd, body): return struct.pack('<HH',4+len(body),cmd)+body
s=socket.create_connection(('127.0.0.1',PORT),2); s.settimeout(1)
hello = struct.pack('<HH',16,10)+struct.pack('<HHI',7801,struct.unpack('<I',socket.inet_aton('172.17.86.194'))[0],20100)
# hello needs h,h,h,i,h = 12 bytes after cmd; our struct above is 2+2+2+4+2? we omitted one h
hello = struct.pack('<HHHIH',16,10,7801,struct.unpack('<I',socket.inet_aton('172.17.86.194'))[0],20100)
s.sendall(pkt(1,hello)); print('hello reply',s.recv(100).hex())
# cmd4 request: h q h s (fromWid, tid, targetWid, name)
for body in [struct.pack('<HQI',7801,0x1234,7802)+s16('Tester'),
             struct.pack('<HHQ',7801,7802,0x1234)+s16('Tester')]:
    s.sendall(pkt(4,body)); time.sleep(.2)
    try: print('cmd4 reply',s.recv(1000).hex())
    except Exception as e: print('cmd4 err',e)
# cmd7: h q h q
for body in [struct.pack('<HQIQ',7801,0x1234,7802,999),
             struct.pack('<HHQQ',7801,7802,0x1234,999)]:
    s.sendall(pkt(7,body)); time.sleep(.2)
    try: print('cmd7 reply',s.recv(1000).hex())
    except Exception as e: print('cmd7 err',e)
s.close(); time.sleep(.4)
f=max(glob.glob(LOGDIR+r'\*.log'),key=os.path.getmtime)
print('\n'.join([l for l in open(f,encoding='utf-8',errors='replace') if 'WorldPacketHandler' in l][-12:]))
