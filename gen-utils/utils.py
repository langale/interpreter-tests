from itertools import product
import copy

# ----------------------------------------------------------------------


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
 
    # include <intlib/detail/type-string-cpp.hpp>
    # include <intlib/detail/type-string-ale.hpp>
    # include "lib/utils.hpp"
 
"""
    )


# ----------------------------------------------------------------------

def all_lists(start, end):
    ranges = [range(a, b + 1) for a, b in zip(start, end)]
    return [list(values) for values in product(*ranges)]


def make_index_list(name, left_idxs, right_idxs):
    var_names = []
    
    all_indices = all_lists(left_idxs, right_idxs)
    for idxs in all_indices:
        r = name
        for i in idxs:
            r += "_" + str(i)
        var_names.append(f'"{r}"')
    
    return var_names


def test_title_string(line):
    return f'// clang-format off\nTEST_CASE("{line}")\n// clang-format on'


def make_cpp_type(var_type):
    if var_type == "u64":
        return "uint64_t"
    if var_type == "u32":
        return "uint32_t"
    if var_type == "u16":
        return "uint16_t"
    if var_type == "u8":
        return "uint8_t"
    if var_type == "i64":
        return "int64_t"
    if var_type == "i32":
        return "int32_t"
    if var_type == "i16":
        return "int16_t"
    if var_type == "i8":
        return "int8_t"
    if var_type == "f64":
        return "double"
    if var_type == "f32":
        return "float"

    print("!!!", var_type)
    assert False

# ----------------------------------------------------------------------


u64 = "u64"
u32 = "u32"
u16 = "u16"
u8 = "u8"
all_utypes = [u64, u32, u16, u8]

i64 = "i64"
i32 = "i32"
i16 = "i16"
i8 = "i8"
all_itypes = [i64, i32, i16, i8]

# ----------------------------------------------------------------------

def _construct_raw_variables_list(unit):
    vars = []
    if isinstance(unit, list):
        for u in unit:
            vars += _construct_raw_variables_list(u)
    elif isinstance(unit, sequence):
        vars = unit.get_unfolded()
    elif isinstance(unit, variable):
        vars = [unit]
    
    return vars


def _construct_values_list(unit):
    vals = []
    if isinstance(unit, list):
        for u in unit:
            vals += _construct_values_list(u)
    elif isinstance(unit, sequence):
        vals = unit.get_unfolded()
        assert all(
            list(map(lambda v: isinstance(v, int) or isinstance(v, float), vals))
        )
    elif isinstance(unit, variable):
        assert False
    else:
        vals = [unit]
    return vals


# ----------------------------------------------------------------------


class variable:
    def __init__(self, name: str, indices: list = []):
        assert isinstance(indices, list)
        self.name = name
        self.indices = indices

    def get_name(self):
        return self.name

    def get_indices(self):
        return self.indices

    def name_braces(self):
        s = self.name
        if len(self.indices) > 0:
            s += "_" + "_".join([f"{{{i}}}" for i in self.indices])
        return s

    def name_braceless(self):
        s = self.name
        if len(self.indices) > 0:
            s += "_" + "_".join([f"{i}" for i in self.indices])
        return s

    def set_constant(self, const):
        self.const = const

    def get_constant_string(self):
        return "true" if self.const else "false"

    def set_type(self, type):
        self.type = type

    def get_type(self):
        return self.type

    def __str__(self):
        return self.name_braces()

    def __repr__(self):
        return str(self)


class sequence:
    def __init__(self, left, op, right, unfolded = None):
        self.left = left
        self.operator = op
        self.right = right
        self.unfolded = unfolded

    def get_left(self): return self.left
    def get_right(self): return self.right
    def get_unfolded(self):
        if self.unfolded is None:
            return []
        return self.unfolded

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
    def __init__(self, decl_type: str, lhs, var_type: str, rhs, values_to_check):
        self.decl_type = decl_type
        self.lhs = copy.deepcopy(lhs)
        self.var_type = var_type
        self.rhs = copy.deepcopy(rhs)
        self.values_to_check = values_to_check

        vars = _construct_raw_variables_list(self.lhs)
        for var in vars:
            var.set_constant(self.is_constant())
            var.set_type(var_type)

    def get_type(self):
        return self.decl_type

    def get_lhs(self):
        return self.lhs

    def get_var_type(self):
        return self.var_type

    def get_rhs(self):
        return self.rhs

    def is_constant(self):
        return self.decl_type == "const"

    def get_constant_str(self):
        if self.is_constant():
            return "true"
        return "false"

    def get_values_to_check(self):
        return self.values_to_check

    def make_raw_variable_list(self):
        return _construct_raw_variables_list(self.lhs)

    def make_asserting_values_list(self):
        return _construct_values_list(self.values_to_check)


def let(lhs, var_type: str, rhs, values_to_check):
    return declaration("let", lhs, var_type, rhs, values_to_check)

def const(lhs, var_type: str, rhs, values_to_check):
    return declaration("const", lhs, var_type, rhs, values_to_check)

def declare(lhs, var_type: str, rhs, values_to_check):
    return declaration("declare", lhs, var_type, rhs, values_to_check)


class assignation:
    def __init__(self, lhs, rhs, braces, consequences):
        self.lhs = lhs
        self.rhs = rhs
        self.braces = braces
        self.consequences = consequences

    def get_lhs(self): return self.lhs
    def get_rhs(self): return self.rhs
    def get_braces(self): return self.braces
    def get_consequences(self): return self.consequences


class variables_values:

    def __init__(self):
        self.map = dict([])

    def update(self, decl: declaration):
        vars = decl.make_raw_variable_list()
        values = decl.make_asserting_values_list()

        if len(vars) == len(values):
            
            for var, value in zip(vars, values):
                var_copy = copy.deepcopy(var)
                self.map[var.name_braces()] = [var_copy, value]

        else:
            assert len(values) == 1
            value = values[0]
            for var in vars:
                var_copy = copy.deepcopy(var)
                self.map[var.name_braces()] = [var_copy, value]

    def apply_consequences(self, consequences):
        for var, value in consequences.items():
            self.map[var.name_braces()][1] = value

    def items(self):
        return self.map.items()

# ----------------------------------------------------------------------


def __declaration_line_unit_string(unit):
    if isinstance(unit, variable):
        return unit.name_braces()
    if isinstance(unit, sequence):
        return str(unit)
    if isinstance(unit, list):
        l = []
        for u in unit:
            r = __declaration_line_unit_string(u)
            l.append(r)
        return ", ".join(l)

    return str(unit)


def make_declaration_line(decl: declaration):
    decl_type = decl.get_type()
    variables = decl.get_lhs()
    var_type = decl.get_var_type()
    values = decl.get_rhs()

    var_decl = __declaration_line_unit_string(variables)

    if values is None:
        return f"{decl_type} {var_decl}: {var_type};"

    initial_str = __declaration_line_unit_string(values)

    return f"{decl_type} {var_decl}: {var_type} = {initial_str};"


def __declaration_check_unit_string(unit):
    if isinstance(unit, variable):
        return f'"{unit.name_braceless()}"'
    if isinstance(unit, sequence):
        return unit.get_unfolded()

    return str(unit)


def __make_declaration_check_base(decl):
    var_type = decl.get_var_type()
    lhs = decl.get_lhs()
    value = decl.get_values_to_check()

    assert not isinstance(lhs, list)
    assert not isinstance(value, list)

    # --
    is_constant_str = decl.get_constant_str()

    # --
    name = __declaration_check_unit_string(lhs)

    # --
    cpp_type = make_cpp_type(var_type)

    if decl.get_type() == "declare":
        return f'CHECK_VALUELESS_VARIABLE({name}, {is_constant_str}, "{var_type}", {cpp_type});'

    return f'CHECK_VALUED_VARIABLE({name}, {is_constant_str}, "{var_type}", {cpp_type}, {value});'


def make_declaration_check(decl: declaration):
    type = decl.get_type()
    var_type = decl.get_var_type()
    
    all_variables = decl.make_raw_variable_list()
    all_values = decl.make_asserting_values_list()

    checks = ""
    if len(all_variables) == len(all_values):

        for var, value in zip(all_variables, all_values):
            d = declaration(type, var, var_type, None, value)
            checks += __make_declaration_check_base(d)
    else:
        assert len(all_values) == 1

        value = all_values[0]
        for var in all_variables:
            d = declaration(type, var, var_type, None, value)
            checks += __make_declaration_check_base(d)

    return checks


# ------------------------------------------------------------------------------


def __retrieve_variables_assignation_line(unit, braces):
    vars = []
    if isinstance(unit, list):
        for u, b in zip(unit, braces):
            vars += __retrieve_variables_assignation_line(u, b)
    elif isinstance(unit, sequence):
        vars = [str(unit)]
    elif isinstance(unit, variable):
        if braces:
            vars = [f"{unit.name_braces()}"]
        else:
            vars = [f"{unit.name_braceless()}"]
    return vars


def __retrieve_values_assignation_line(unit):
    vals = []
    if isinstance(unit, list):
        for u in unit:
            vals += __retrieve_values_assignation_line(u)
    elif isinstance(unit, sequence):
        vals = unit.get_unfolded()
        vals_ = list(map(lambda v: __retrieve_values_assignation_line(v)[0], vals))
        vals = vals_
        
    elif isinstance(unit, variable):
        return [unit.name_braces()]
    else:
        vals = [str(unit)]
    return vals


def make_assignation_line(assign: assignation):
    vars = assign.get_lhs()
    values = assign.get_rhs()
    braces_usage = assign.get_braces()

    all_vars = __retrieve_variables_assignation_line(vars, braces_usage)
    all_values = __retrieve_values_assignation_line(values)
    
    vars_assignation = ", ".join(all_vars)
    values_assignation = ", ".join(all_values)

    return f"{vars_assignation} = {values_assignation};"


# ------------------------------------------------------------------------------


def make_variable_checks_from_consequences(variable_pool: variables_values):
    checks = ""
    for _, (var, value) in variable_pool.items():
        assert isinstance(var, variable)

        name = var.name_braceless()
        is_constant_str = var.get_constant_string()
        var_type = var.get_type()
        cpp_type = make_cpp_type(var_type)

        if value is not None:
            checks += f"""CHECK_VALUED_VARIABLE(
                    "{name}",
                    {is_constant_str},
                    "{var_type}",
                    {cpp_type},
                    {value}
                );
                """
        else:
            checks += f"""CHECK_VALUELESS_VARIABLE(
                    "{name}",
                    {is_constant_str},
                    "{var_type}",
                    {cpp_type}
                );
                """

    return checks
