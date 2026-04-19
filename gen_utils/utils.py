
# ----------------------------------------------------------------------

def COMPARISON(): return "comparison"
def ARITHMETIC(): return "arithmetic"
def LOGICAL(): return "logical"

def print_header(f):
	f.write('/*********************************************************************\n')
	f.write(' *\n')
	f.write(' * ALE interpreter library -- the base utilities for a command line utility\n')
	f.write(' * to run Programs written in ALE\n')
	f.write(' *\n')
	f.write(' *     Copyright (C) 2024 - 2026 Lluís Alemany Puig\n')
	f.write(' *\n')
	f.write(' * This file is part of the implementation of an interpreter for ALE.\n')
	f.write(' * The full code is available at:\n')
	f.write(' *\n')
	f.write(' *     https://github.com/langale/interpreter\n')
	f.write(' *\n')
	f.write(' * This Program is free software: you can redistribute it and/or modify\n')
	f.write(' * it under the terms of the GNU Affero General Public License as published\n')
	f.write(' * by the Free Software Foundation, either version 3 of the License, or\n')
	f.write(' * (at your option) any later version.\n')
	f.write(' *\n')
	f.write(' * This Program is distributed in the hope that it will be useful,\n')
	f.write(' * but WITHOUT ANY WARRANTY; without even the implied warranty of\n')
	f.write(' * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the\n')
	f.write(' * GNU Affero General Public License for more details.\n')
	f.write(' *\n')
	f.write(' * You should have received a copy of the GNU Affero General Public License\n')
	f.write(' * along with this Program.  If not, see <https://www.gnu.org/licenses/>.\n')
	f.write(' *\n')
	f.write(' * Contact:\n')
	f.write(' *\n')
	f.write(' *     Lluís Alemany Puig\n')
	f.write(' *     lluis.alemany.puig@gmail.com\n')
	f.write(' *     https://github.com/lluisalemanypuig\n')
	f.write(' *\n')
	f.write(' ********************************************************************/\n')

# ----------------------------------------------------------------------

def test_title_string(line):
	return f'// clang-format off\nTEST_CASE("{line}")\n// clang-format on'