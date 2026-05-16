# Problem 0-1: Simple Operations with Vectors and Matrices in Eigen

Introduce the `Eigen::Matrix` class through a series of small tasks: constructing triangular matrices, casting types, and performing basic arithmetic.

## Approach

- Build a fixed-size 2x2 upper triangular matrix using the comma-initializer `<<`.
- Build a dynamic-size constant upper triangular matrix with a nested loop and `Zero()` initialization.
- Cast an integer vector to `std::complex<double>` with `.cast<>()` and compute a dot product.
- Fill a complex matrix entry-by-entry and multiply with `B*(A - 5I)` to produce a result vector.
