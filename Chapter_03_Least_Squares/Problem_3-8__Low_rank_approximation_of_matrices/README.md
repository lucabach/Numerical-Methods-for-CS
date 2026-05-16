# Problem 3-8: Low Rank Approximation of Matrices

Represent and manipulate matrices in factored form `X = AB^T` with rank at most `k`, and compute the best rank-k approximation of a sum of two such matrices.

## Approach

- Factorize `X` into `A`, `B` using the thin SVD: `A = U_k Σ_k`, `B = V_k`.
- Compute the SVD of `AB^T` efficiently by first QR-factorizing `A` and `B` separately, then computing the SVD of the small `k x k` matrix `R_A R_B^T`.
- For the rank-k approximation of `X + Y` (given in factored form), concatenate the factors into `[Ax, Ay]` and `[Bx, By]`, compute their SVD, and take the leading k singular triplets.
