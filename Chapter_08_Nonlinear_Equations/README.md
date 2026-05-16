# Chapter 8 — Nonlinear Equations & Iterative Methods

Solving `f(x) = 0` when `f` is nonlinear. Newton's method and its variants are the workhorses — they converge quadratically near a root but need a good starting guess.

---

## Problems

| Problem | Topic | Bonus | Status | Notes |
|---------|-------|-------|--------|-------|
| [Problem 8-4: Derivative-Free Zero Finder](Problem_8-4__A_derivative-free_iterative_scheme_for_finding_zeros/) | Secant method / Brent's algorithm | No | Complete | |
| [Problem 8-5: Order-p Convergent Iterations](Problem_8-5__Order-p_convergent_iterations/) | Analyze & construct p-th order methods | No | Complete | |
| [Problem 8-9: Modified Newton Method](Problem_8-9__Modified_Newton_method/) | Newton with damping / line search | No | Complete | |
| [Problem 8-10: Quasi-Linear System](Problem_8-10__Solving_a_quasi-linear_system/) | Newton's method on a nonlinear system | No | Complete | |
| [Problem 8-13: Computing a Level Set](Problem_8-13__Computing_a_Level_Set/) | Trace `f(x,y) = c` via predictor-corrector | No | Complete | |
| [Problem 8-16: Periodic Collocation](Problem_8-16__Periodic_Collocation_for_a_Non-Linear_Differential_Equation/) | Solve nonlinear ODE via collocation | No | Complete | |
| [Problem 8-8: Julia Set](_Bonus__Problem_8-8__Julia_Set/) | Visualize Julia set via Newton iteration | Yes | **Incomplete** | 3 empty blocks |
| [Problem 8-12: Approximation of a Circle](_Bonus__Problem_8-12__Approximation_of_a_circle/) | Best-fit circle via nonlinear least squares | Yes | **Incomplete** | 5 empty blocks |
| [Problem 8-14: Symmetric Rank-1 Approximation](_Bonus__Problem_8-14__Symmetric_Rank-1_Best_Approximation_of_a_Matrix/) | Symmetric rank-1 best approximation | Yes | **Incomplete** | 3 empty blocks |

---

## Key Idea

Newton iteration: `x_{k+1} = x_k - f(x_k) / f'(x_k)`. Converges quadratically (doubles correct digits per step) near a simple root.

For systems: `x_{k+1} = x_k - J(x_k)⁻¹ f(x_k)`, where `J` is the Jacobian.
