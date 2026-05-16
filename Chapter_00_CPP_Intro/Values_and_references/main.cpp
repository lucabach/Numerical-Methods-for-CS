#include <iostream>
#include <string>
#include <list>

// Defines type alias StrList as a shorthand for a list of strings
using StrList = std::list<std::string>;

// POST: Prints all names to std::cout.
void print(StrList &names) {
  // Iterate over each name in names
  for (auto &name : names) {
    // TODO
    std::cout << name << " ";
    name += "!";
  }
  
  std::cout << '\n';
}

int main() {
  StrList names = {"Susan", "Irene", "Javier", "Quan", "Salome"};
  
  print(names);
  print(names);
  print(names);

  return 0;
}
