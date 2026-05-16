# Problem 3-7: Shape Identification

Identify whether a set of 2D points represents a stop sign or a priority sign by finding the best-fit linear transformation via least squares.

## Approach

Build a `2n x 4` system matrix `B` from model points `X`, stacking pairs of rows for each point. Solve the normal equations to find the 2x2 linear transformation `A` that best maps model points to observed points `P`. Compare the residual norms for both sign templates and choose the shape with the smaller residual.
