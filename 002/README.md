# Tests for the evaluation of variable declaration

## `let` statements

Right hand side: single values

- `000`: (lhs) single variables
- `001`: (lhs) subscripted variables
- `002`: (lhs) variable sequences
- `003`: (lhs) comma-separated values

Right hand side: comma-separated values (no variable sequences)

- `004`: (lhs) variable sequences
- `005`: (lhs) comma-separated values

Right hand side: contains sequences

- `006`: (lhs) variable sequences
- `007`: (lhs) comma-separated values

## `declare` statements

- `100`: (lhs) single variables
- `101`: (lhs) subscripted variables
- `102`: (lhs) variable sequences
- `103`: (lhs) comma-separated values

## `const` statements

- `200`: (lhs) single variables
- `201`: (lhs) subscripted variables
- `202`: (lhs) variable sequences
- `203`: (lhs) comma-separated values

Right hand side: comma-separated values

- `204`: (lhs) variable sequences
- `205`: (lhs) comma-separated values

Right hand side: sequences

- `206`: (lhs) contains variable sequences
- `207`: (lhs) comma-separated values

## Errors

- `900`: declarations of variable sequences with a mismatch in number of indices
- `901`: declarations of variable sequences with a mismatch in the variables
