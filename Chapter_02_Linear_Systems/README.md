# Chapter 2 — LU Decomposition & Linear Systems

Solving `Ax = b` efficiently. LU decomposition factors `A = LU` (with partial pivoting for stability), then solves two triangular systems. Block-wise LU extends this to structured matrices.

---

## Problems

| Problem | Topic | Bonus | Status |
|---------|-------|-------|--------|
| [Problem 2-3: Block-wise LU](Problem_2-3__Block-wise_LU-decomposition/) | LU on block-structured matrices | No | Complete |
| [Problem 2-19: Special Sylvester Equation](_Bonus_Problem__Problem_2-19__A_special_Sylvester_Equation_/) | Solve `AX - XB = C` via Schur decomposition | Yes | Complete |

---

## Key Eigen Calls

```cpp
// Full pivoting LU
Eigen::FullPivLU<Eigen::MatrixXd> lu(A);
Eigen::VectorXd x = lu.solve(b);

// Cheaper: partial pivoting
A.partialPivLu().solve(b);
```
