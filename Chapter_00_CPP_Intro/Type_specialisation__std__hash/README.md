# Type Specialisation: std::hash

Specialize `std::hash` for a custom `Student` struct so it can be used in unordered containers.

## Approach

Define `operator==` on `Student` (comparing by name) and then provide a full template specialization of `std::hash<Student>` that delegates to `std::hash<std::string>` applied to the student's name.
