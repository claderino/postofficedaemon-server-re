#!/usr/bin/env python3
"""Normalized comparison of the two 2-minute idle logs captured by doubleclick_compare.py."""
import collections, glob, os, re, sys
ROOT = sys.argv[1] if len(sys.argv) > 1 else r'C:\serverside_re\postoffice'
D = os.path.join(ROOT, 'analysis', 'doubleclick')


def pick(prefix):
    return max(glob.glob(os.path.join(D, prefix + '_postofficed*.log')), key=os.path.getmtime)


def norm(line):
    line = re.sub(r'^\d{4}/\d\d/\d\d-\d\d:\d\d:\d\d\.\d{3},', '', line)
    line = line.replace(r'C:\serverside_re\postoffice\tests\orig_run', '<RUN>')
    line = line.replace(r'C:\serverside_re\postoffice\tests\our_run', '<RUN>')
    line = re.sub(r'addr:\([^)]*\)', 'addr:(<EPH>)', line)
    line = re.sub(r'0x[0-9A-Fa-f]{6,}', '0xPTR', line)
    line = re.sub(r'session:0x[0-9A-Fa-f]+', 'session:0xPTR', line)
    line = re.sub(r'loading time: \d+', 'loading time: N', line)
    return line.strip()

a = [norm(x) for x in open(pick('original'), encoding='utf-8', errors='replace')]
b = [norm(x) for x in open(pick('ours'), encoding='utf-8', errors='replace')]
ca, cb = collections.Counter(a), collections.Counter(b)
print('original records: %d, reconstruction: %d' % (len(a), len(b)))
print('identical multiset records: %d' % sum((ca & cb).values()))
print('--- patterns only in original ---')
for k, v in (ca - cb).most_common(20):
    print('%4d  %s' % (v, k[:200]))
print('--- patterns only in reconstruction ---')
for k, v in (cb - ca).most_common(20):
    print('%4d  %s' % (v, k[:200]))
