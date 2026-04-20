from itertools import product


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

    def get_name(self):
        return self.name

    def get_indices(self):
        return self.indices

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

    def __str__(self):
        return self.name_braces()

    def __repr__(self):
        return str(self)


class sequence:
    def __init__(self, left, op, right):
        self.left = left
        self.operator = op
        self.right = right

    def get_left(self): return self.left
    def get_right(self): return self.right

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


class declaration:
    def __init__(self, lhs, rhs):
        self.lhs = lhs
        self.rhs = rhs
    
    def get_lhs(self): return self.lhs
    def get_rhs(self): return self.rhs

def var_to_declaration_string(var):
    if isinstance(var, variable):
        return var.name_braces()
    if isinstance(var, sequence):
        return str(var)
    return var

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
        initial_str = ""
        if isinstance(initial_values, list):
            initial_str = ",".join(initial_values)
        else:
            initial_str = str(initial_values)

        return f"{decl_type} {var_decl}: {var_type} = {initial_str};"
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


def all_lists(start, end):
    ranges = [range(a, b + 1) for a, b in zip(start, end)]
    return [list(values) for values in product(*ranges)]

def make_variable_list(seq):
    var_names = []
    left = seq.get_left()
    left_idxs = left.get_indices()

    right = seq.get_right()
    right_idxs = right.get_indices()

    assert left.get_name() == right.get_name()

    all_indices = all_lists(left_idxs, right_idxs)
    for idxs in all_indices:
        name = left.get_name()
        for i in idxs:
            name += "_" + str(i)
        var_names.append(f'"{name}"')
    
    return var_names

def make_check_valued_variable(var, is_constant, ale_type, values):

    list_names = []
    if isinstance(var, variable):
        list_names = {f'"{var.name_braceless()}"'}
    elif isinstance(var, sequence):
        list_names = make_variable_list(var)
    else:
        list_names = {f'{var}'}

    is_constant_str = None
    if isinstance(is_constant, bool):
        is_constant_str = "true" if is_constant else "false"
    else:
        is_constant_str = str(is_constant)

    if not isinstance(values, list):
        values = values.split(",")

    cpp_type = make_cpp_type(ale_type)

    all_checks = ""
    for name, value in zip(list_names, values):
        all_checks += f'CHECK_VALUED_VARIABLE({name}, {is_constant_str}, "{ale_type}", {cpp_type}, {value});'

    return all_checks


def make_check_valueless_variable(var, is_constant, ale_type):

    var_names = []
    if isinstance(var, variable):
        var_names = [f'"{var.name_braceless()}"']
    elif isinstance(var, sequence):
        var_names = make_variable_list(var)
    else:
        var_names = [f"{var}"]

    is_constant_str = None
    if isinstance(is_constant, bool):
        is_constant_str = "true" if is_constant else "false"
    else:
        is_constant_str = str(is_constant)

    cpp_type = make_cpp_type(ale_type)
    all_checks = ""
    for name in var_names:
        all_checks += f'CHECK_VALUELESS_VARIABLE({name}, {is_constant_str}, "{ale_type}", {cpp_type});'

    return all_checks
