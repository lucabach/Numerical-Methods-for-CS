# Problem 8-9: Modified Newton Method

Implement the modified Newton method (two-step variant) for both scalar equations and systems, verify its cubic convergence, and apply it to a nonlinear system with exponential terms.

## Approach

One modified Newton step computes `y = x + J⁻¹f(x)` then `x_new = y - J(x)⁻¹f(y)`, reusing the same Jacobian factorization for both solves. A generic `sample_nonlinear_solver` drives the iteration to convergence. For the system `Ax + c ⊙ exp(x) = 0`, the Jacobian is `A + diag(c ⊙ exp(x))`.
