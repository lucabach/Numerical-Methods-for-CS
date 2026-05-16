# Fibonacci Overflow Check

Print the first n Fibonacci numbers using unsigned 32-bit arithmetic, stopping early if the next value would overflow.

## Approach

Detect overflow before it happens by checking `fibcurr > MAX_UINT - fibprev` at each step. Iterate using two variables tracking the previous and current Fibonacci numbers, and report how many values were printed before overflow.
