# Problem 4-2: FFT and Least Squares [Bonus]

Fit a trigonometric polynomial of degree `m` to `n` equidistant measurements using the structure of the normal equations and the FFT.

## Approach

The design matrix `A` (evaluating cosines at equidistant points) gives a block-diagonal `A^T A` with entries `n` at (0,0) and `n/2` on the rest of the diagonal. The right-hand side `A^T d` is obtained efficiently via the real FFT of `d`, taking the first `m+1` real Fourier coefficients scaled by `1/n` (with a factor of 2 for non-DC terms). The method is applied to fit planetary orbits at degrees `m = 1, 2, 3`.
