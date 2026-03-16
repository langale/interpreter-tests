# Tests for the evaluation of boolean expressions

Simple tests

- `000`: single literals
- `001`: only `or` of literals
- `002`: only `and` of literals
- `003`: only `not` of literals

- `010`: comparisons of literals with only `<`
- `011`: comparisons of literals with only `<=`
- `012`: comparisons of literals with only `>`
- `013`: comparisons of literals with only `>=`
- `014`: comparisons of literals with only `==`
- `015`: comparisons of literals with only `!=`

Parenthesized expressions

- `100`: single literals
- `101`: only `or` of literals
- `102`: only `and` of literals
- `103`: only `not` of literals

- `110`: comparisons of literals with only `<`
- `111`: comparisons of literals with only `<=`
- `112`: comparisons of literals with only `>`
- `113`: comparisons of literals with only `>=`
- `114`: comparisons of literals with only `==`
- `115`: comparisons of literals with only `!=`

Combined operators

- `200`: `and` and `or`
- `201`: `and` and `not`
- `202`: `and` and `<`
- `203`: `and` and `<=`
- `204`: `and` and `>`
- `205`: `and` and `>=`
- `206`: `and` and `==`
- `207`: `and` and `!=`

- `211`: `or` and `not`
- `212`: `or` and `<`
- `213`: `or` and `<=`
- `214`: `or` and `>`
- `215`: `or` and `>=`
- `216`: `or` and `==`
- `217`: `or` and `!=`

Boolean expressions and arithmetic expressions

- `300`: `and` of `<`
- `301`: `and` of `<=`
- `302`: `and` of `>`
- `303`: `and` of `>=`
- `304`: `and` of `==`
- `305`: `and` of `!=`

- `310`: `or` of `<`
- `311`: `or` of `<=`
- `312`: `or` of `>`
- `313`: `or` of `>=`
- `314`: `or` of `==`
- `315`: `or` of `!=`
