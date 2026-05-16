# Problem 2-19: A Special Sylvester Equation [Bonus]

Solve the matrix equation `X + AXA = A` (and the related equation `XA⁻¹ + AX = I`) when `A` is a diagonal or general sparse s.p.d. matrix.

## Approach

- For diagonal `A`: the solution is diagonal with entries `X(i,i) = a_i / (a_i² + 1)`, computed directly and stored as a sparse matrix.
- For the Kronecker formulation: vectorize the equation to get `(I ⊗ I + A ⊗ A) vec(X) = vec(A)`. Build the coefficient matrix using `sparseKron`, then solve with `Eigen::SparseLU`, and reshape the result back into a matrix with `Eigen::Map`.
