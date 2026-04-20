# ----------------------------------------------------------------------


def COMPARISON():
    return "comparison"


def ARITHMETIC():
    return "arithmetic"


def LOGICAL():
    return "logical"


def print_header(f):
    f.write(
        """/*********************************************************************
 *
 * ALE interpreter library -- the base utilities for a command line utility
 * to run Programs written in ALE
 *
 *     Copyright (C) 2024 - 2026 Lluís Alemany Puig
 *
 * This file is part of the implementation of an interpreter for ALE.
 * The full code is available at:
 *
 *     https://github.com/langale/interpreter
 *
 * This Program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU Affero General Public License as published
 * by the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This Program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU Affero General Public License for more details.
 *
 * You should have received a copy of the GNU Affero General Public License
 * along with this Program.  If not, see <https://www.gnu.org/licenses/>.
 *
 * Contact:
 *
 *     Lluís Alemany Puig
 *     lluis.alemany.puig@gmail.com
 *     https://github.com/lluisalemanypuig
 *
 ********************************************************************/
 
    # include <intlib/detail/any_type.hpp>
    # include "lib/utils.hpp"
 
"""
    )


# ----------------------------------------------------------------------


def test_title_string(line):
    return f'// clang-format off\nTEST_CASE("{line}")\n// clang-format on'


def make_cpp_type(ale_type):
    if ale_type == "u64":
        return "uint64_t"
    if ale_type == "u32":
        return "uint32_t"
    if ale_type == "u16":
        return "uint16_t"
    if ale_type == "u8":
        return "uint8_t"
    if ale_type == "i64":
        return "int64_t"
    if ale_type == "i32":
        return "int32_t"
    if ale_type == "i16":
        return "int16_t"
    if ale_type == "i8":
        return "int8_t"
    if ale_type == "f64":
        return "double"
    if ale_type == "f32":
        return "float"

    print("!!!", ale_type)
    assert False


class variable:
    def __init__(self, name, indices=[]):
        self.name = name
        self.indices = indices

    def name_braces(self):
        s = self.name
        for i in self.indices:
            s += "_{" + str(i) + "}"
        return s

    def name_braceless(self):
        s = self.name
        for i in self.indices:
            s += "_" + str(i)
        return s


class sequence:
    def __init__(self, left, op, right):
        self.left = left
        self.operator = op
        self.right = right

    def __str__(self):
        s = ""
        if isinstance(self.left, sequence):
            s += f"({self.left})"
        elif isinstance(self.left, variable):
            s += self.left.name_braces()
        else:
            s += str(self.left)

        s += f" {self.operator} ... {self.operator} "

        if isinstance(self.right, sequence):
            s += f"({self.right})"
        elif isinstance(self.right, variable):
            s += self.right.name_braces()
        else:
            s += str(self.right)

        return s

    def __repr__(self):
        return str(self)

def var_to_declaration_string(var):
	if isinstance(var, variable):
		return var.name_braces()
	elif isinstance(var, sequence):
		return str(var)

def make_declaration_line(decl_type, vars, var_type, initial_values = None):

    var_decl = ""
    if isinstance(vars, list):
        units = []
        for var in vars:
            units.append( var_to_declaration_string(var) )
        var_decl = ", ".join(units)
    else:
        var_decl = var_to_declaration_string(vars)

    if initial_values is not None:
        return f"{decl_type} {var_decl}: {var_type} = {initial_values};"
    else:
        return f"{decl_type} {var_decl}: {var_type};"


def assignation_unit_string(var, use_braces):
    if isinstance(var, variable):
        if use_braces:
            return var.name_braces()
        else:
            return var.name_braceless()
    else:
        assert isinstance(var, sequence)
        return str(var)

def make_assignation_line(vars, values, braces_usage = None):
    all_vars = []
    if isinstance(vars, list):

        if braces_usage is not None:
            assert isinstance(braces_usage, list)
            for var, braces in zip(vars, braces_usage):
                all_vars.append(assignation_unit_string(var, braces))
        else:
            for var in vars:
                all_vars.append(assignation_unit_string(var, True))

    else:

        if braces_usage is not None:
            assert isinstance(braces_usage, bool)
            all_vars.append(assignation_unit_string(vars, braces_usage))

        else:
            all_vars.append(assignation_unit_string(vars, True))

    vars_assignation = ", ".join(all_vars)
    return f"{vars_assignation} = {values};"

def make_check_valued_variable(var, is_constant, ale_type, value):

    var_name = ""
    if isinstance(var, variable):
        var_name = f'"{var.name_braceless()}"'
    else:
        var_name = f'{var}'

    is_constant_str = None
    if isinstance(is_constant, bool):
        is_constant_str = "true" if is_constant else "false"
    else:
        is_constant_str = str(is_constant)

    cpp_type = make_cpp_type(ale_type)
    return f'CHECK_VALUED_VARIABLE({var_name}, {is_constant_str}, "{ale_type}", {cpp_type}, {value});'


def make_check_valueless_variable(var, is_constant, ale_type):

    var_name = ""
    if isinstance(var, variable):
        var_name = f'"{var.name_braceless()}"'
    else:
        var_name = f"{var}"

    is_constant_str = None
    if isinstance(is_constant, bool):
        is_constant_str = "true" if is_constant else "false"
    else:
        is_constant_str = str(is_constant)

    cpp_type = make_cpp_type(ale_type)
    return f'CHECK_VALUELESS_VARIABLE({var_name}, {is_constant_str}, "{ale_type}", {cpp_type});'
