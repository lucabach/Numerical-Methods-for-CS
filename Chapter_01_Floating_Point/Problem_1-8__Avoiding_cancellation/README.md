# Problem 1-8: Avoiding Cancellation

Compare two finite difference approximations of `sin'(x) = cos(x)`: a naive difference quotient that suffers from cancellation, and an algebraically equivalent form that avoids it.

## Approach

The naive formula `(sin(x+h) - sin(x)) / h` loses precision for small `h` due to catastrophic cancellation. The improved formula `2*cos(x + h/2)*sin(h/2) / h` uses the product-to-sum identity, avoiding subtraction of nearly equal numbers and maintaining accuracy down to near machine epsilon.
