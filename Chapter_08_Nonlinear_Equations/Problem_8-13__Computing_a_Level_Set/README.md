# Problem 8-13: Computing a Level Set

Trace the boundary of a level set `{x : f(x) = c}` in 2D by computing where radial rays from the origin intersect the boundary, then estimate the enclosed area.

## Approach

For each ray direction `d`, reduce the intersection problem to a scalar root-finding problem `f(t*d) - c = 0` and apply the secant method with mixed absolute/relative stopping criterion. The area of the level set is approximated as a sum of triangle areas using adjacent intersection points (Archimedean polygon approximation).
