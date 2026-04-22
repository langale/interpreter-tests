# Tests for the evaluation of variable declaration

## `let` statements

### Right hand side: single values

Literal values at the right hand side

- `000`: (lhs) one simple variable
- `001`: (lhs) one subscripted variable
- `002`: (lhs) one variable sequence
- `003`: (lhs) comma-separated simple variables
- `004`: (lhs) comma-separated subscripted variables
- `005`: (lhs) comma-separated variables plus sequences

Variables at the right hand side

- `010`: (lhs) one simple variable
- `011`: (lhs) one subscripted variable
- `012`: (lhs) one variable sequence
- `013`: (lhs) comma-separated simple variables
- `014`: (lhs) comma-separated subscripted variables
- `015`: (lhs) comma-separated variables plus sequences


### Right hand side: multiple values

Literal values at the right hand side

- `022`: (lhs) one variable sequence
- `023`: (lhs) comma-separated simple variables
- `024`: (lhs) comma-separated subscripted variables
- `025`: (lhs) comma-separated variables plus sequences

Variables at the right hand side

- `032`: (lhs) one variable sequence
- `033`: (lhs) comma-separated simple variables
- `034`: (lhs) comma-separated subscripted variables
- `035`: (lhs) comma-separated variables plus sequences

Variable sequences at the right hand side

- `042`: (lhs) one variable sequence
- `043`: (lhs) comma-separated simple variables
- `044`: (lhs) comma-separated subscripted variables
- `045`: (lhs) comma-separated variables plus sequences





## `declare` statements

- `100`: (lhs) one simple variable
- `101`: (lhs) one subscripted variable
- `102`: (lhs) one variable sequence
- `103`: (lhs) comma-separated simple variables
- `104`: (lhs) comma-separated subscripted variables
- `105`: (lhs) comma-separated variables plus sequences






## `const` statements

### Right hand side: single values

Literal values at the right hand side

- `200`: (lhs) one simple variable
- `201`: (lhs) one subscripted variable
- `202`: (lhs) one variable sequence
- `203`: (lhs) comma-separated simple variables
- `204`: (lhs) comma-separated subscripted variables
- `205`: (lhs) comma-separated variables plus sequences

Variables at the right hand side

- `210`: (lhs) one simple variable
- `211`: (lhs) one subscripted variable
- `212`: (lhs) one variable sequence
- `213`: (lhs) comma-separated simple variables
- `214`: (lhs) comma-separated subscripted variables
- `215`: (lhs) comma-separated variables plus sequences


### Right hand side: multiple values

Literal values at the right hand side

- `222`: (lhs) one variable sequence
- `223`: (lhs) comma-separated simple variables
- `224`: (lhs) comma-separated subscripted variables
- `225`: (lhs) comma-separated variables plus sequences

Variables at the right hand side

- `232`: (lhs) one variable sequence
- `233`: (lhs) comma-separated simple variables
- `234`: (lhs) comma-separated subscripted variables
- `235`: (lhs) comma-separated variables plus sequences

Variable sequences at the right hand side

- `242`: (lhs) one variable sequence
- `243`: (lhs) comma-separated simple variables
- `244`: (lhs) comma-separated subscripted variables
- `245`: (lhs) comma-separated variables plus sequences






## Errors

- `900`: declarations of variable sequences with a mismatch in number of indices
- `901`: declarations of variable sequences with a mismatch in the variables
