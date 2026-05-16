# Iterators

Print a list of strings twice using explicit `const_iterator`s and a custom `operator<<` overload for `std::list<std::string>`.

## Approach

Define `operator<<` that loops with a `const_iterator` from `begin()` to `end()`, printing each element. Using `const_iterator` prevents accidental mutation of the list during iteration.
