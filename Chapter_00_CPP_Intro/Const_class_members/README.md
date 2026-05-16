# Const Class Members

Illustrate how to provide both a mutable and a read-only accessor for a class member in C++.

## Approach

The `IntCell` class exposes `value()` with two overloads: a non-const version returning `int&` (allowing assignment) and a `const` version returning `const int&`. The `const` overload is selected automatically when the object is declared `const`.
