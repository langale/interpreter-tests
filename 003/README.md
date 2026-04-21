# Tests for the evaluation of variable assignations

## `let` statements

### Single-variable assignations

Right hand side: single values

- `000`: (lhs) single variable
- `001`: (lhs) subscripted variables
- `002`: (lhs) variable sequences
- `003`: (lhs) comma-separated variable

Right hand side: comma-separated values (no variable sequences)

- `004`: (lhs) variable sequences
- `005`: (lhs) comma-separated values

### Multi-variable assignations

Right hand side: single values

- `010`: (lhs) single variable
- `011`: (lhs) subscripted variables
- `012`: (lhs) variable sequences
- `013`: (lhs) comma-separated variable

Right hand side: comma-separated values (no variable sequences)

- `014`: (lhs) variable sequences
- `015`: (lhs) comma-separated values

## `declare` statements

### Single-variable assignations

Right hand side: single values

- `100`: (lhs) single variables
- `101`: (lhs) subscripted variables
- `102`: (lhs) variable sequences
- `103`: (lhs) comma-separated variables

Right hand side: comma-separated values (no variable sequences)

- `104`: (lhs) variable sequences
- `105`: (lhs) comma-separated values

### Multi-variable assignations

Right hand side: single values

- `110`: (lhs) single variable
- `111`: (lhs) subscripted variables
- `112`: (lhs) variable sequences
- `113`: (lhs) comma-separated variable

Right hand side: comma-separated values (no variable sequences)

- `114`: (lhs) variable sequences
- `115`: (lhs) comma-separated values

## Errors

- `900`: assignation to constant variables
