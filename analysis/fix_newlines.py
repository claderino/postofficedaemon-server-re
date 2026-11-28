p = r'C:\serverside_re\postoffice\PostOfficeDaemon\src\PostOffice\PostOfficeApp.cpp'
s = open(p, encoding='utf-8').read()
s = s.replace(r'\n', '\n')
open(p, 'w', encoding='utf-8').write(s)
print('fixed literal backslash-n occurrences:', s.count('\n'))
