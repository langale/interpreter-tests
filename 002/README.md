# Tests for the evaluation of variable declaration and assignation

## `let` statements

Right hand side: single values

- `000`: single variables
- `001`: subscripted variables
- `002`: variable sequences
- `003`: comma-separated variables

Right hand side: comma-separated values

- `004`: variable sequences
- `005`: comma-separated variables

## `declare` statements

- `100`: single variables
- `101`: subscripted variables
- `102`: variable sequences
- `103`: comma-separated variables

## `const` statements

- `200`: single variables
- `201`: subscripted variables
- `202`: variable sequences
- `203`: comma-separated variables

## Errors

- `900`: declarations of variable sequences with a mismatch in number of indices
- `901`: declarations of variable sequences with a mismatch in the variables
