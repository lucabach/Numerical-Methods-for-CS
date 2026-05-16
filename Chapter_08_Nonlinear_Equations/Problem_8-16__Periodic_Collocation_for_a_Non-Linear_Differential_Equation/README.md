# Problem 8-16: Periodic Collocation for a Non-Linear Differential Equation

Find a periodic solution to a nonlinear ODE using trigonometric collocation: represent the solution as a trigonometric polynomial and enforce the ODE at collocation points.

## Approach

- Evaluate the trigonometric polynomial `u_N` at `M` equidistant points using the FFT (zero-pad the coefficient vector to length `M` and inverse-transform).
- Assemble the residual `F(x)` by applying the spectral differentiation operator (multiply Fourier modes by `(2πk)²`) and adding the cubic nonlinearity, then subtract the known right-hand side evaluated at collocation points.
- Compute the Jacobian `DF(x)` by evaluating `(4π²k² + 3u_N(t_k)²) cos(2πkj/(N+1))` at each collocation point and coefficient index.
