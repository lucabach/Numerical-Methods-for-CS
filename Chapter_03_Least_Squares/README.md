# Chapter 3 — Least Squares & QR Decomposition

When `Ax = b` is overdetermined (more equations than unknowns), we can't solve exactly — instead we minimize `||Ax - b||²`. QR decomposition is the numerically stable way to do this.

---

## Problems

| Problem | Topic | Bonus | Status | Notes |
|---------|-------|-------|--------|-------|
| [Problem 3-3: Linear Data Fitting](Problem_3-3__Linear_Data_Fitting/) | Fit a model to data via least squares | No | Complete | |
| [Problem 3-7: Shape Identification](Problem_3-7__Shape_identification/) | Fit geometric shapes via least squares | No | Complete | |
| [Problem 3-8: Low-Rank Approximation](Problem_3-8__Low_rank_approximation_of_matrices/) | SVD-based matrix approximation | No | Complete | |
| [Problem 3-4: QR of Tridiagonal Matrices](_Bonus__Problem_3-4__QR-Factorization_of_Tridiagonal_Matrices/) | Exploit structure for efficient QR | Yes | Complete | |
| [Problem 3-9: Matrix Fitting (Constrained LS)](_Bonus__Problem_3-9__Matrix_Fitting_by_Constrained_Least_Squares/) | Constrained least squares | Yes | **Incomplete** | 2 empty blocks |
| [Problem 3-12: Polar Decomposition](_Bonus__Problem_3-12__Polar_Decomposition_of_Matrices/) | Polar decomposition via SVD | Yes | **Incomplete** | 2 empty blocks |

---

## Key Eigen Calls

```cpp
// Least squares via QR (thin)
Eigen::VectorXd x = A.colPivHouseholderQr().solve(b);

// SVD
Eigen::JacobiSVD<Eigen::MatrixXd> svd(A, Eigen::ComputeThinU | Eigen::ComputeThinV);
Eigen::MatrixXd U = svd.matrixU();
Eigen::VectorXd s = svd.singularValues();
```
