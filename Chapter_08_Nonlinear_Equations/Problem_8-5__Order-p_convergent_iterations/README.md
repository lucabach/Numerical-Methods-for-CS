# Problem 8-5: Order-p Convergent Iterations

Compute and visualize the minimum number of iterations `k_min(ε₀, τ)` needed for an order-p iteration to reduce the error below tolerance `τ`, starting from initial error `ε₀`.

## Approach

For fixed `p = 1.5` and `C = 2`, apply the closed-form formula for `k_min` derived from the order-p convergence bound. Use a 2D meshgrid over `(ε₀, τ)` pairs in the valid region (`ε₀ < ε_max`), evaluate the formula pointwise, take the ceiling, and display as a color map with `imshow`.
