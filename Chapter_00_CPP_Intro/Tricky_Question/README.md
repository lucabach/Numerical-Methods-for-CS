# Tricky Question

Explore the result of repeated matrix multiplication with a specific 2x2 Eigen matrix.

## Approach

Initialize `A` as the all-ones 2x2 matrix, compute `B = A*A`, then apply `A = B*A` twice in a loop. The exercise is a conceptual warm-up about how Eigen matrix expressions compose and what the final state of `A` is.
