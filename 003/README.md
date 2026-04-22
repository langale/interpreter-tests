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

Sequences at the right hand side

- `042`: (lhs) one variable sequence
- `043`: (lhs) comma-separated simple variables
- `044`: (lhs) comma-separated subscripted variables
- `045`: (lhs) comma-separated variables plus sequences



## `declare` statements


### Right hand side: single values

Literal values at the right hand side

- `100`: (lhs) one simple variable
- `101`: (lhs) one subscripted variable
- `102`: (lhs) one variable sequence
- `103`: (lhs) comma-separated simple variables
- `104`: (lhs) comma-separated subscripted variables
- `105`: (lhs) comma-separated variables plus sequences

Variables at the right hand side

- `110`: (lhs) one simple variable
- `111`: (lhs) one subscripted variable
- `112`: (lhs) one variable sequence
- `113`: (lhs) comma-separated simple variables
- `114`: (lhs) comma-separated subscripted variables
- `115`: (lhs) comma-separated variables plus sequences


### Right hand side: multiple values

Literal values at the right hand side

- `122`: (lhs) one variable sequence
- `123`: (lhs) comma-separated simple variables
- `124`: (lhs) comma-separated subscripted variables
- `125`: (lhs) comma-separated variables plus sequences

Variables at the right hand side

- `132`: (lhs) one variable sequence
- `133`: (lhs) comma-separated simple variables
- `134`: (lhs) comma-separated subscripted variables
- `135`: (lhs) comma-separated variables plus sequences

Sequences at the right hand side

- `142`: (lhs) one variable sequence
- `143`: (lhs) comma-separated simple variables
- `144`: (lhs) comma-separated subscripted variables
- `145`: (lhs) comma-separated variables plus sequences







## Errors

- `900`: assignation to constant variables
