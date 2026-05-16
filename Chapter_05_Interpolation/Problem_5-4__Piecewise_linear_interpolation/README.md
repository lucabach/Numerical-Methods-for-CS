# Problem 5-4: Piecewise Linear Interpolation

Implement a `LinearInterpolant` class that evaluates a piecewise linear function at arbitrary points, given unsorted (t, y) data.

## Approach

Sort the data as `(t_i, y_i)` pairs on construction using `std::sort` with a custom comparator. Evaluate at `x` by finding the enclosing interval with `std::lower_bound` (binary search), then linearly interpolating between the two neighboring nodes. Returns 0 outside the data range.
