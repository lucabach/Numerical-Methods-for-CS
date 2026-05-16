# Decompose a Set Into Intervals

Read a set of non-negative integers and print their decomposition into maximal contiguous intervals.

## Approach

Store inputs in a `std::set<int>` (automatically sorted, no duplicates). Traverse with an iterator, detecting gaps between consecutive elements to delimit interval boundaries, and print them in `[a,b]U[c,d]...` notation.
