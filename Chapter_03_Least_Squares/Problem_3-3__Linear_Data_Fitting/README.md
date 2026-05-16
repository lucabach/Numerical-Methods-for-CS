# Problem 3-3: Linear Data Fitting

Fit a linear combination of four fixed basis functions (`1/t`, `1/t²`, `e^(-(t-1))`, `e^(-2(t-1))`) to data points by minimizing the sum of squared errors.

## Approach

Build the design matrix `A` by evaluating all four basis functions at each time point. Solve the normal equations `A^T A γ = A^T f` using Cholesky (`ldlt().solve()`) and, alternatively, directly via QR decomposition (`colPivHouseholderQr().solve()`). Evaluate fitted values by multiplying `A * γ` and compute pointwise squared residuals.
