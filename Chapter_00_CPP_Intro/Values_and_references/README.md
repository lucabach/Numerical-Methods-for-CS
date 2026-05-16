# Values and References

Demonstrate the difference between passing by value and by reference in C++ by printing and modifying a list of strings.

## Approach

The `print` function takes `StrList` by reference, iterates over it with a range-based for loop using `auto&`, prints each name, and appends `"!"` to it in-place. Calling `print` multiple times shows that mutations persist across calls.
