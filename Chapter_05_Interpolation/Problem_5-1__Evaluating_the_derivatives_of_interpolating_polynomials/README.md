# Problem 5-1: Evaluating the Derivatives of Interpolating Polynomials

Evaluate a polynomial and its derivative efficiently using the Horner scheme, and compute the derivative of a Lagrange interpolating polynomial using the Aitken-Neville algorithm.

## Approach

- `evaldp` applies the Horner scheme to evaluate both `p(x)` and `p'(x)` in O(n), while `evaldp_naive` uses repeated `pow` calls for comparison.
- `dipoleval` adapts the Aitken-Neville recurrence to simultaneously track both the polynomial value and its derivative at each evaluation point.
- `dipoleval_alt` validates results using `polyfit`/`polyval` on the analytically differentiated coefficient vector.
