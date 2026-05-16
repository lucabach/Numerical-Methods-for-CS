# Problem 2-3: Block-wise LU Decomposition

Solve a bordered upper-triangular linear system of the form `[R, v; u^T, 0] x = b` using a block LU factorization.

## Approach

Exploit the block structure: factor the matrix as `L*U` where `L` is lower block-triangular and `U` is upper block-triangular. First solve `Ly = b` using the known structure (the first `n` entries of `y` equal those of `b`; the last entry requires a back-substitution with `R`). Then solve `Ux = y` using hand-rolled backward substitution via `solve_R`.
