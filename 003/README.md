# Tests for the evaluation of variable assignations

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








## Errors

- `900`: assignation to constant variables
