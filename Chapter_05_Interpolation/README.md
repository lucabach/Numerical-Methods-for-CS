# Chapter 5 — Interpolation

Given data points, find a smooth function that passes through them. Polynomial interpolation (Lagrange, Newton, barycentric) and piecewise linear interpolation are the main tools.

---

## Problems

| Problem | Topic | Bonus | Status | Notes |
|---------|-------|-------|--------|-------|
| [Problem 5-1: Derivatives of Interpolating Polynomials](Problem_5-1__Evaluating_the_derivatives_of_interpolating_polynomials/) | Evaluate polynomial and its derivatives | No | Complete | |
| [Problem 5-4: Piecewise Linear Interpolation](Problem_5-4__Piecewise_linear_interpolation/) | Implement a piecewise linear interpolant | No | **Incomplete** | 1 empty block |
| [Problem 5-8: Approximating π by Extrapolation](_Bonus__Problem_5-8__Approximating___by_extrapolation/) | Richardson extrapolation to estimate π | Yes | **Incomplete** | 2 empty blocks |

---

## Key Idea

High-degree polynomial interpolation can oscillate wildly (Runge's phenomenon). Piecewise linear or spline interpolation avoids this by using low-degree polynomials on each sub-interval.
