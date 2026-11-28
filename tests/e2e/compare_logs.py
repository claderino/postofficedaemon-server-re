#!/usr/bin/env python3
"""Compare the first startup records of the original and the reconstruction."""
import glob, os, re, sys

def latest(d):
    return max(glob.glob(os.path.join(d, '*.log')), key=os.path.getmtime)

def norm(line):
    line = re.sub(r'^\d{4}/\d\d/\d\d-\d\d:\d\d:\d\d\.\d{3},', '', line)
    line = line.replace(r'C:\serverside_re\postoffice\tests\orig_run', '<RUN>')
    line = line.replace(r'C:\serverside_re\postoffice\tests\our_run', '<RUN>')
    line = re.sub(r'0x[0-9A-Fa-f]{8,}', '0xPTR', line)
    line = re.sub(r'loading time: \d+', 'loading time: N', line)
    line = re.sub(r'\(2026\d+-\d+,?d*\)', '', line)
    return line.rstrip('\n')

root = sys.argv[1] if len(sys.argv) > 1 else r'C:\serverside_re\postoffice'
a = [norm(l) for l in open(latest(os.path.join(root, 'tests', 'orig_run', 'log')), encoding='utf-8', errors='replace')]
b = [norm(l) for l in open(latest(os.path.join(root, 'tests', 'our_run', 'log')), encoding='utf-8', errors='replace')]
a = a[:26]
b = b[:26]
print('original startup records:', len(a), ' reconstruction:', len(b))
same = 0
for i in range(max(len(a), len(b))):
    x = a[i] if i < len(a) else '<none>'
    y = b[i] if i < len(b) else '<none>'
    if x != y:
        print('DIFF %02d\n  ORIG: %s\n  OURS: %s' % (i, x, y))
    else:
        same += 1
print('identical records: %d/%d' % (same, max(len(a), len(b))))
