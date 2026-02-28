#!/bin/python2
import pre_qc
import os
import grp
os.system('rm -rf object')
os.system('mkdir object')
#os.system('rm -rf pre_qc')
os.system('mkdir pre_qc')

try:
	grp.getgrnam('quest')
	os.system('chgrp quest object')
except:
	pass

for raw_line in file('locale_list'):
	line = raw_line.strip()
	if line == '' or line[0] == '#':
		continue

	r = pre_qc.run(line)
	if r == True:
		filename = 'pre_qc/'+line
	else:
		filename = line

	if os.system('qc '+filename):
		print 'Error occured on compile ' + line
		os.system('chmod -R 770 object')
		import sys
		sys.exit(-1)

os.system('chmod -R 770 object')
