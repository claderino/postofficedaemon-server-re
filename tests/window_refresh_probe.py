import ctypes, os, subprocess, time
from ctypes import wintypes
from PIL import Image
u32 = ctypes.WinDLL('user32')
ROOT = r'C:\serverside_re\postoffice'
D = os.path.join(ROOT, 'tests', 'our_run')

def win(pid):
    found = []
    @ctypes.WINFUNCTYPE(wintypes.BOOL, wintypes.HWND, wintypes.LPARAM)
    def cb(h, _):
        p = wintypes.DWORD(); u32.GetWindowThreadProcessId(h, ctypes.byref(p))
        if p.value == pid:
            c = ctypes.create_unicode_buffer(64); u32.GetClassNameW(h, c, 64)
            if c.value == 'BnS Console:Main': found.append(h)
        return True
    u32.EnumWindows(cb, 0)
    return found[0] if found else None

def shot(h, path):
    r = wintypes.RECT(); u32.GetWindowRect(h, ctypes.byref(r))
    w, hh = r.right-r.left, r.bottom-r.top
    dc = u32.GetWindowDC(h)
    import ctypes.wintypes as wt
    g = ctypes.WinDLL('gdi32')
    mem = g.CreateCompatibleDC(dc); bmp = g.CreateCompatibleBitmap(dc, w, hh); g.SelectObject(mem, bmp)
    u32.PrintWindow(h, mem, 2)
    class BI(ctypes.Structure):
        _fields_ = [('s', wt.DWORD),('w', ctypes.c_long),('h', ctypes.c_long),('p', wt.WORD),('b', wt.WORD),('c', wt.DWORD),('z', wt.DWORD),('x', ctypes.c_long),('y', ctypes.c_long),('u', wt.DWORD),('v', wt.DWORD)]
    bi = BI(); bi.s = ctypes.sizeof(BI); bi.w = w; bi.h = -hh; bi.p = 1; bi.b = 32
    buf = ctypes.create_string_buffer(w*hh*4); g.GetDIBits(mem, bmp, 0, hh, buf, ctypes.byref(bi), 0)
    Image.frombytes('RGB',(w,hh),buf.raw,'raw','BGRX').save(path)
    g.DeleteObject(bmp); g.DeleteDC(mem); u32.ReleaseDC(h, dc)

p = subprocess.Popen([os.path.join(D,'PostOfficeDaemon.exe')], cwd=D, creationflags=0x10)
time.sleep(5)
h = win(p.pid); print('hwnd', h, flush=True)
if h:
    shot(h, os.path.join(ROOT,'analysis','doubleclick','refresh_5s.png'))
time.sleep(25)
if h:
    shot(h, os.path.join(ROOT,'analysis','doubleclick','refresh_30s.png'))
p.terminate(); p.wait(10)
