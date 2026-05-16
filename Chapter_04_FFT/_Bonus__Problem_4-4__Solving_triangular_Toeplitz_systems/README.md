# Problem 4-4: Solving Triangular Toeplitz Systems [Bonus]

Exploit the Toeplitz and circulant structure to multiply by a Toeplitz matrix in O(n log n) and solve triangular Toeplitz systems recursively in O(n log² n).

## Approach

- `toepmult` embeds the Toeplitz matrix in a circulant matrix via zero-padding and computes the matrix-vector product using `pconvfft` (FFT-based periodic convolution).
- `ttrecsolve` solves a lower-triangular Toeplitz system of size `2^l` by recursion: solve the top half, subtract the known off-diagonal Toeplitz product from the bottom half using `toepmult`, then solve again.
- `toeplitz` (building the full matrix) and `ttsolve` (wrapper for arbitrary `n`) are not completed.
