# Problem 8-10: Solving a Quasi-Linear System

Solve the nonlinear system `A(x)x = b` where `A(x)` is a tridiagonal matrix depending on `||x||`, using both fixed-point iteration and Newton's method.

## Approach

- Fixed-point iteration: at each step, treat `||x_k||` as known, assemble the sparse tridiagonal matrix `A(x_k)` (diagonal `3 + ||x_k||`, off-diagonals `1`), and solve `A(x_k) x_{k+1} = b` via `SparseLU`.
- Newton step: apply the Sherman-Morrison-Woodbury formula to handle the rank-1 perturbation from the norm-dependent diagonal term efficiently, avoiding a full re-factorization.
