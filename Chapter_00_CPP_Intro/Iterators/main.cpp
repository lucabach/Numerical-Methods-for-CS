#include <iostream>
#include <string>
#include <list>

// Defines type alias StrList as a shorthand for a list of strings
using StrList = std::list<std::string>;

std::ostream& operator<<(std::ostream& out, StrList& names) {
  for (StrList::const_iterator it = names.begin();
       it != names.end();
       ++it) {
         
    out << *it << ' ';
    
    //*it = "X";
  }
  
  return out;
}

int main() {
  StrList names = {"Susan", "Irene", "Javier", "Quan", "Salome"};
  
  std::cout << names << '\n';
  std::cout << names << '\n';

  return 0;
}
