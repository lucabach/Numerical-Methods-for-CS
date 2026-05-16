# Problem 0-2: Eigen Block Operations on Matrices

Practice Eigen's block-access API by zeroing rows/columns, swapping column blocks, and constructing a tridiagonal matrix.

## Approach

- Zero row `p` and column `q` using `A.row(p).setZero()` and `A.col(q).setZero()`.
- Swap left and right column blocks using `A.block()`, `leftCols()`, and `rightCols()`.
- Build the tridiagonal matrix with explicit index loops, setting diagonal, subdiagonal, and superdiagonal entries via `A(i,j)`.
