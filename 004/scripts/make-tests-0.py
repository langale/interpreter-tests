
import sys
sys.path.append("../..")

from gen_utils.utils import *

# ----------------------------------------------------------------------

def write_file(filename, decl):
	
	with open(filename, 'w') as f:
		print_header(f)
		
		
		

i = 0
for decl in decl_types:
	write_00x_file(f"test_00{i}.xml", decl)
	
	write_10x_file(f"test_10{i}.xml", decl)
	
	write_20x_file(f"test_20{i}.xml", decl)
	
	write_30x_file(f"test_30{i}.xml", decl)
	
	i += 1
