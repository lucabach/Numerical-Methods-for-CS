#include <iostream>
#include <unordered_set>
#include <functional>
#include "student.hpp"

int main() {
  auto andrea = Student{"Andrea"};
  auto mike = Student{"Mike"};
  auto maik = Student{"Maik"};

  // Address both subtasks to make struct Student compatible with std::unordered_set
  std::unordered_set<Student> students = {andrea, mike, maik};
  
  std::cout << "#students = " << students.size() << '\n';
}
