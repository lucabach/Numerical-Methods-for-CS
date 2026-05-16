# Problem 8-4: A Derivative-Free Iterative Scheme for Finding Zeros

Implement Steffensen's method, a derivative-free root-finding algorithm with quadratic convergence, and verify its order empirically.

## Approach

Steffensen's update is `x_{k+1} = x_k - f(x_k)² / (f(x_k + f(x_k)) - f(x_k))`, which achieves quadratic convergence without requiring `f'`. A logging variant records all iterates; convergence order is estimated from consecutive error ratios `log(e_i/e_{i-1}) / log(e_{i-1}/e_{i-2})`.
