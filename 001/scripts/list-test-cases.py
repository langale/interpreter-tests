test_000 = [
	("true", True, "bool"),
	("false", False, "bool"),
]

test_001 = [
	("false or false", False, "bool"),
	("false or true", True, "bool"),
	("true or false", True, "bool"),
	("true or true", True, "bool"),
	("false or false or false or false or false or false or false or true", True, "bool"),
	("true or false or false or false or false or false or false or false", True, "bool"),
	("0 or 0", False, "bool"),
	("0 or 1", True, "bool"),
	("2 or 1", True, "bool"),
	("-1 or -1", True, "bool"),
]

test_002 = [
	("false and false", False, "bool"),
	("false and true", False, "bool"),
	("true and false", False, "bool"),
	("true and true", True, "bool"),
	("false and true and true and true and true and true and true", False, "bool"),
	("true and true and true and true and true and true and false", False, "bool"),
	("0 and 0", False, "bool"),
	("0 and 1", False, "bool"),
	("2 and 1", True, "bool"),
	("-1 and -1", True, "bool"),
]

test_003 = [
	("not true", False, "bool"),
	("not not true", True, "bool"),
	("not false", True, "bool"),
	("not not false", False, "bool"),
]

test_010 = [
	("1 < 2", True, "bool"),
	("1 < 2 < 3", True, "bool"),
	("1 < 2 < 1", False, "bool"),
	("3 < 2 < 3", False, "bool"),
	("2 < 3 < 3", False, "bool"),
	("2 < 3 < 4", True, "bool"),
	("2 < 3 < 4 < 5 < 6", True, "bool"),
	("2 < 1", False, "bool"),
	("3 < 2 < 1", False, "bool"),
	("1 < 2 < 1", False, "bool"),
	("3 < 2 < 3", False, "bool"),
	("3 < 3 < 2", False, "bool"),
	("4 < 3 < 2", False, "bool"),
	("6 < 5 < 4 < 3 < 2", False, "bool"),
]

test_011 = [
	("1 <= 2", True, "bool"),
	("1 <= 2 <= 3", True, "bool"),
	("1 <= 2 <= 1", False, "bool"),
	("3 <= 2 <= 3", False, "bool"),
	("2 <= 3 <= 3", True, "bool"),
	("2 <= 3 <= 4", True, "bool"),
	("2 <= 3 <= 4 <= 5 <= 6", True, "bool"),
	("2 <= 1", False, "bool"),
	("3 <= 2 <= 1", False, "bool"),
	("1 <= 2 <= 1", False, "bool"),
	("3 <= 2 <= 3", False, "bool"),
	("3 <= 3 <= 2", False, "bool"),
	("4 <= 3 <= 2", False, "bool"),
	("6 <= 5 <= 4 <= 3 <= 2", False, "bool"),
]

test_012 = [
	("1 > 2", False, "bool"),
	("1 > 2 > 3", False, "bool"),
	("1 > 2 > 1", False, "bool"),
	("3 > 2 > 3", False, "bool"),
	("2 > 3 > 3", False, "bool"),
	("2 > 3 > 4", False, "bool"),
	("2 > 3 > 4 > 5 > 6", False, "bool"),
	("2 > 1", True, "bool"),
	("3 > 2 > 1", True, "bool"),
	("1 > 2 > 1", False, "bool"),
	("3 > 2 > 3", False, "bool"),
	("3 > 3 > 2", False, "bool"),
	("4 > 3 > 2", True, "bool"),
	("6 > 5 > 4 > 3 > 2", True, "bool"),
]

test_013 = [
	("1 >= 2", False, "bool"),
	("1 >= 2 >= 3", False, "bool"),
	("1 >= 2 >= 1", False, "bool"),
	("3 >= 2 >= 3", False, "bool"),
	("2 >= 3 >= 3", False, "bool"),
	("2 >= 3 >= 4", False, "bool"),
	("2 >= 3 >= 4 >= 5 >= 6", False, "bool"),
	("2 >= 1", True, "bool"),
	("3 >= 2 >= 1", True, "bool"),
	("1 >= 2 >= 1", False, "bool"),
	("3 >= 2 >= 3", False, "bool"),
	("3 >= 3 >= 2", True, "bool"),
	("4 >= 3 >= 2", True, "bool"),
	("6 >= 5 >= 4 >= 3 >= 2", True, "bool"),
]

test_014 = [
	("1 == 1", True, "bool"),
	("1 == 1 == 1", True, "bool"),
	("1 == 1 == 1 == 1", True, "bool"),
	("2 == 1 == 1 == 1", False, "bool"),
	("1 == 2 == 1 == 1", False, "bool"),
	("1 == 1 == 2 == 1", False, "bool"),
	("1 == 1 == 1 == 2", False, "bool"),
]

test_015 = [
	("1 != 1", False, "bool"),
	("1 != 1 != 1", False, "bool"),
	("1 != 1 != 1 != 1", False, "bool"),
	("2 != 1 != 1 != 1", False, "bool"),
	("1 != 2 != 1 != 1", False, "bool"),
	("1 != 1 != 2 != 1", False, "bool"),
	("1 != 1 != 1 != 2", False, "bool"),
	("2 != 1 != 2 != 1", True, "bool"),
]

test_100 = [
	("(true)", True, "bool"),
	("(false)", False, "bool"),
]

test_101 = [
	("(true or false)", True, "bool"),
	("(true or false or true)", True, "bool"),
	("(true or false or true or false)", True, "bool"),
	("(true or false) or (true or false)", True, "bool"),
]

test_102 = [
	("(true and false)", False, "bool"),
	("(true and false and true)", False, "bool"),
	("(true and false and true and false)", False, "bool"),
	("(true and false) and (true and false)", False, "bool"),
	("(true and true) and (true and true)", True, "bool"),
	("(false and false) and (false and false)", False, "bool"),
]

test_103 = [
	("(not false)", True, "bool"),
	("(not not false)", False, "bool"),
	("(not 1)", False, "bool"),
	("(not not 2)", True, "bool"),
	("(not not 0)", False, "bool"),
]

test_110 = [
	("(1 < 2)", True, "bool"),
	("(1 < 2 < 3)", True, "bool"),
	("(1 < 2) < 3", True, "bool"),
	("(1 < 2) < 3 < 4", True, "bool"),
	("(1 < 2) < (3 < 4)", False, "bool"),
	("1 < (2 < 3) < 4", False, "bool"),
	("1 < ((2 < 3) < 4)", False, "bool"),
]

test_111 = [
	("(1 <= 2)", True, "bool"),
	("(1 <= 2 <= 3)", True, "bool"),
	("(1 <= 2) <= 3", True, "bool"),
	("(1 <= 2) <= 3 <= 4", True, "bool"),
	("(1 <= 2) <= (3 <= 4)", True, "bool"),
	("1 <= (2 <= 3) <= 4", True, "bool"),
	("1 <= ((2 <= 3) <= 4)", True, "bool"),
]

test_112 = [
	("(1 > 2)", False, "bool"),
	("(1 > 2 > 3)", False, "bool"),
	("(1 > 2) > 3", False, "bool"),
	("(1 > 2) > 3 > 4", False, "bool"),
	("(1 > 2) > (3 > 4)", False, "bool"),
	("1 > (2 > 3) > 4", False, "bool"),
	("1 > ((2 > 3) > 4)", True, "bool"),
]

test_113 = [
	("(1 >= 2)", False, "bool"),
	("(1 >= 2 >= 3)", False, "bool"),
	("(1 >= 2) >= 3", False, "bool"),
	("(1 >= 2) >= 3 >= 4", False, "bool"),
	("(1 >= 2) >= (3 >= 4)", True, "bool"),
	("1 >= (2 >= 3) >= 4", False, "bool"),
	("1 >= ((2 >= 3) >= 4)", True, "bool"),
]

test_114 = [
	("(1 == 2)", False, "bool"),
	("(1 == 2 == 3)", False, "bool"),
	("(1 == 2) == 3", False, "bool"),
	("(1 == 2) == 3 == 4", False, "bool"),
	("(1 == 2) == (3 == 4)", True, "bool"),
	("1 == (2 == 3) == 4", False, "bool"),
	("1 == ((2 == 3) == 4)", False, "bool"),
]

test_115 = [
	("(1 != 2)", True, "bool"),
	("(1 != 2 != 3)", True, "bool"),
	("(1 != 2) != 3", True, "bool"),
	("(1 != 2) != 3 != 4", True, "bool"),
	("(1 != 2) != (3 != 4)", False, "bool"),
	("1 != (2 != 3) != 4", False, "bool"),
	("1 != ((2 != 3) != 4)", False, "bool"),
]

test_200 = [
	("true and false or true", True, "bool"),
	("(true and false) or true", True, "bool"),
]

test_201 = [
	("true and not false", True, "bool"),
	("true and (not false)", True, "bool"),
	("true and (not true)", False, "bool"),
]

test_202 = [
	("9 < 4 and 3 < 7", False, "bool"),
	("(9 < 4) and 3 < 7", False, "bool"),
	("9 < 4 and (3 < 7)", False, "bool"),
	("(9 < 4) and (3 < 7)", False, "bool"),
	("9 > 4 and 3 < 7", True, "bool"),
	("(9 > 4) and 3 < 7", True, "bool"),
	("9 > 4 and (3 < 7)", True, "bool"),
	("(9 > 4) and (3 < 7)", True, "bool"),
]

test_203 = [
	("9 <= 4 and 3 <= 7", False, "bool"),
	("(9 <= 4) and 3 <= 7", False, "bool"),
	("9 <= 4 and (3 <= 7)", False, "bool"),
	("(9 <= 4) and (3 <= 7)", False, "bool"),
	("9 >= 4 and 3 <= 7", True, "bool"),
	("(9 >= 4) and 3 <= 7", True, "bool"),
	("9 >= 4 and (3 <= 7)", True, "bool"),
	("(9 >= 4) and (3 <= 7)", True, "bool"),
]

test_204 = [
	("9 > 4 and 3 > 7", False, "bool"),
	("(9 > 4) and 3 > 7", False, "bool"),
	("9 > 4 and (3 > 7)", False, "bool"),
	("(9 > 4) and (3 > 7)", False, "bool"),
	("9 < 4 and 3 > 7", False, "bool"),
	("(9 < 4) and 3 > 7", False, "bool"),
	("9 < 4 and (3 > 7)", False, "bool"),
	("(9 < 4) and (3 > 7)", False, "bool"),
]

test_205 = [
	("9 >= 4 and 3 >= 7", False, "bool"),
	("(9 >= 4) and 3 >= 7", False, "bool"),
	("9 >= 4 and (3 >= 7)", False, "bool"),
	("(9 >= 4) and (3 >= 7)", False, "bool"),
	("9 <= 4 and 3 >= 7", False, "bool"),
	("(9 <= 4) and 3 >= 7", False, "bool"),
	("9 <= 4 and (3 >= 7)", False, "bool"),
	("(9 <= 4) and (3 >= 7)", False, "bool"),
]

test_206 = [
	("9 == 4 and 3 == 7", False, "bool"),
	("(9 == 4) and 3 == 7", False, "bool"),
	("9 == 4 and (3 == 7)", False, "bool"),
	("(9 == 4) and (3 == 7)", False, "bool"),
	("(1 == 1) and (3 == 7)", False, "bool"),
	("(1 == 1) and (2 == 2)", True, "bool"),
]

test_207 = [
	("9 != 4 and 3 != 7", True, "bool"),
	("(9 != 4) and 3 != 7", True, "bool"),
	("9 != 4 and (3 != 7)", True, "bool"),
	("(9 != 4) and (3 != 7)", True, "bool"),
]

test_211 = [
	("true or not false", True, "bool"),
	("true or (not false)", True, "bool"),
]

test_212 = [
	("9 < 4 or 3 < 7", True, "bool"),
	("(9 < 4) or 3 < 7", True, "bool"),
	("9 < 4 or (3 < 7)", True, "bool"),
	("(9 < 4) or (3 < 7)", True, "bool"),
	("9 > 4 or 3 < 7", True, "bool"),
	("(9 > 4) or 3 < 7", True, "bool"),
	("9 > 4 or (3 < 7)", True, "bool"),
	("(9 > 4) or (3 < 7)", True, "bool"),
]

test_213 = [
	("9 <= 4 or 3 <= 7", True, "bool"),
	("(9 <= 4) or 3 <= 7", True, "bool"),
	("9 <= 4 or (3 <= 7)", True, "bool"),
	("(9 <= 4) or (3 <= 7)", True, "bool"),
	("9 >= 4 or 3 <= 7", True, "bool"),
	("(9 >= 4) or 3 <= 7", True, "bool"),
	("9 >= 4 or (3 <= 7)", True, "bool"),
	("(9 >= 4) or (3 <= 7)", True, "bool"),
]

test_214 = [
	("9 > 4 or 3 > 7", True, "bool"),
	("(9 > 4) or 3 > 7", True, "bool"),
	("9 > 4 or (3 > 7)", True, "bool"),
	("(9 > 4) or (3 > 7)", True, "bool"),
	("9 < 4 or 3 > 7", False, "bool"),
	("(9 < 4) or 3 > 7", False, "bool"),
	("9 < 4 or (3 > 7)", False, "bool"),
	("(9 < 4) or (3 > 7)", False, "bool"),
]

test_215 = [
	("9 >= 4 or 3 >= 7", True, "bool"),
	("(9 >= 4) or 3 >= 7", True, "bool"),
	("9 >= 4 or (3 >= 7)", True, "bool"),
	("(9 >= 4) or (3 >= 7)", True, "bool"),
	("9 <= 4 or 3 >= 7", False, "bool"),
	("(9 <= 4) or 3 >= 7", False, "bool"),
	("9 <= 4 or (3 >= 7)", False, "bool"),
	("(9 <= 4) or (3 >= 7)", False, "bool"),
]

test_216 = [
	("9 == 4 or 3 == 7", False, "bool"),
	("(9 == 4) or 3 == 7", False, "bool"),
	("9 == 4 or (3 == 7)", False, "bool"),
	("(9 == 4) or (3 == 7)", False, "bool"),
	("(1 == 1) or (3 == 7)", True, "bool"),
]

test_217 = [
	("9 != 4 or 3 != 7", True, "bool"),
	("(9 != 4) or 3 != 7", True, "bool"),
	("9 != 4 or (3 != 7)", True, "bool"),
	("(9 != 4) or (3 != 7)", True, "bool"),
]

test_300 = [
	("1 + 2 < 3 and 4 < 5 + 6", False, "bool"),
	("1 - 2 < 3 and 4 < 5 - 6", False, "bool"),
	("1 * 2 < 3 and 4 < 5 * 6", True, "bool"),
	("1 / 2 < 3 and 4 < 5 / 6", False, "bool"),
	("1 ^ 2 < 3 and 4 < 5 ^ 6", True, "bool"),
	("1 % 2 < 3 and 4 < 5 % 6", True, "bool"),
]

test_301 = [
	("1 + 2 <= 3 and 4 <= 5 + 6", True, "bool"),
	("1 - 2 <= 3 and 4 <= 5 - 6", False, "bool"),
	("1 * 2 <= 3 and 4 <= 5 * 6", True, "bool"),
	("1 / 2 <= 3 and 4 <= 5 / 6", False, "bool"),
	("1 ^ 2 <= 3 and 4 <= 5 ^ 6", True, "bool"),
	("1 % 2 <= 3 and 4 <= 5 % 6", True, "bool"),
]

test_302 = [
	("1 + 2 > 3 and 4 > 5 + 6", False, "bool"),
	("1 - 2 > 3 and 4 > 5 - 6", False, "bool"),
	("1 * 2 > 3 and 4 > 5 * 6", False, "bool"),
	("1 / 2 > 3 and 4 > 5 / 6", False, "bool"),
	("1 ^ 2 > 3 and 4 > 5 ^ 6", False, "bool"),
	("1 % 2 > 3 and 4 > 5 % 6", False, "bool"),
]

test_303 = [
	("1 + 2 >= 3 and 4 >= 5 + 6", False, "bool"),
	("1 - 2 >= 3 and 4 >= 5 - 6", False, "bool"),
	("1 * 2 >= 3 and 4 >= 5 * 6", False, "bool"),
	("1 / 2 >= 3 and 4 >= 5 / 6", False, "bool"),
	("1 ^ 2 >= 3 and 4 >= 5 ^ 6", False, "bool"),
	("1 % 2 >= 3 and 4 >= 5 % 6", False, "bool"),
]

test_304 = [
	("1 + 2 == 3 and 4 == 5 + 6", False, "bool"),
	("1 - 2 == 3 and 4 == 5 - 6", False, "bool"),
	("1 * 2 == 3 and 4 == 5 * 6", False, "bool"),
	("1 / 2 == 3 and 4 == 5 / 6", False, "bool"),
	("1 ^ 2 == 3 and 4 == 5 ^ 6", False, "bool"),
	("1 % 2 == 3 and 4 == 5 % 6", False, "bool"),
]

test_305 = [
	("1 + 2 != 3 and 4 != 5 + 6", False, "bool"),
	("1 - 2 != 3 and 4 != 5 - 6", True, "bool"),
	("1 * 2 != 3 and 4 != 5 * 6", True, "bool"),
	("1 / 2 != 3 and 4 != 5 / 6", True, "bool"),
	("1 ^ 2 != 3 and 4 != 5 ^ 6", True, "bool"),
	("1 % 2 != 3 and 4 != 5 % 6", True, "bool"),
]

test_310 = [
	("1 + 2 < 3 or 4 < 5 + 6", True, "bool"),
	("1 - 2 < 3 or 4 < 5 - 6", True, "bool"),
	("1 * 2 < 3 or 4 < 5 * 6", True, "bool"),
	("1 / 2 < 3 or 4 < 5 / 6", True, "bool"),
	("1 ^ 2 < 3 or 4 < 5 ^ 6", True, "bool"),
	("1 % 2 < 3 or 4 < 5 % 6", True, "bool"),
]

test_311 = [
	("1 + 2 <= 3 or 4 <= 5 + 6", True, "bool"),
	("1 - 2 <= 3 or 4 <= 5 - 6", True, "bool"),
	("1 * 2 <= 3 or 4 <= 5 * 6", True, "bool"),
	("1 / 2 <= 3 or 4 <= 5 / 6", True, "bool"),
	("1 ^ 2 <= 3 or 4 <= 5 ^ 6", True, "bool"),
	("1 % 2 <= 3 or 4 <= 5 % 6", True, "bool"),
]

test_312 = [
	("1 + 2 > 3 or 4 > 5 + 6", False, "bool"),
	("1 - 2 > 3 or 4 > 5 - 6", True, "bool"),
	("1 * 2 > 3 or 4 > 5 * 6", False, "bool"),
	("1 / 2 > 3 or 4 > 5 / 6", True, "bool"),
	("1 ^ 2 > 3 or 4 > 5 ^ 6", False, "bool"),
	("1 % 2 > 3 or 4 > 5 % 6", False, "bool"),
]

test_313 = [
	("1 + 2 >= 3 or 4 >= 5 + 6", True, "bool"),
	("1 - 2 >= 3 or 4 >= 5 - 6", True, "bool"),
	("1 * 2 >= 3 or 4 >= 5 * 6", False, "bool"),
	("1 / 2 >= 3 or 4 >= 5 / 6", True, "bool"),
	("1 ^ 2 >= 3 or 4 >= 5 ^ 6", False, "bool"),
	("1 % 2 >= 3 or 4 >= 5 % 6", False, "bool"),
]

test_314 = [
	("1 + 2 == 3 or 4 == 5 + 6", True, "bool"),
	("1 - 2 == 3 or 4 == 5 - 6", False, "bool"),
	("1 * 2 == 3 or 4 == 5 * 6", False, "bool"),
	("1 / 2 == 3 or 4 == 5 / 6", False, "bool"),
	("1 ^ 2 == 3 or 4 == 5 ^ 6", False, "bool"),
	("1 % 2 == 3 or 4 == 5 % 6", False, "bool"),
]

test_315 = [
	("1 + 2 != 3 or 4 != 5 + 6", True, "bool"),
	("1 - 2 != 3 or 4 != 5 - 6", True, "bool"),
	("1 * 2 != 3 or 4 != 5 * 6", True, "bool"),
	("1 / 2 != 3 or 4 != 5 / 6", True, "bool"),
	("1 ^ 2 != 3 or 4 != 5 ^ 6", True, "bool"),
	("1 % 2 != 3 or 4 != 5 % 6", True, "bool"),
]

