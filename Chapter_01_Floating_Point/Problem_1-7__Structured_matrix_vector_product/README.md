# Problem 1-7: Structured Matrix-Vector Product

Compute the product `Ax` where `A(i,j) = min(i,j)`, first naively in O(n²) and then in O(n) by exploiting the structure.

## Approach

The naive version builds the full matrix using `cwiseMin`. The efficient version uses a recurrence: observing that `y(i) = sum_{j>i} x(j) + i * sum_{j<=i} x(j)`, both cumulative sums can be maintained with a single forward pass, reducing complexity to O(n). Runtime comparisons confirm the speedup.
