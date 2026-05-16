# Problem 3-4: QR Factorization of Tridiagonal Matrices [Bonus]

Compute the QR factorization of a tridiagonal matrix efficiently using a sequence of Givens rotations, and use it to solve linear systems and perform inverse iteration.

## Approach

- Compute Givens rotation parameters `(ρ, γ, σ)` from 2-vectors using a numerically stable formula.
- Apply rotations left-to-right along the tridiagonal, storing the upper bidiagonal R in compact banded form and the encoded rotations in `ρ`.
- Apply `Q^T` to a vector by replaying the stored Givens rotations sequentially; solve `Ax = b` by applying `Q^T` then back-substituting through the banded R.
- Specialize the inverse iteration template for `TriDiagonalMatrix` to reuse the precomputed QR factorization across all iterations.
