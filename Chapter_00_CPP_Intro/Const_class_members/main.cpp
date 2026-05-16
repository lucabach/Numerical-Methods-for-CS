#include <iostream>
#include <string>
#include <unordered_set>

class IntCell {
  int _value;
  
public:
  IntCell(int v): _value(v) {};
  
  int& value() {
    return _value;
  }
  
    
  const int& value() const {
    return _value;
  }
  
};

int main() {
  auto c = IntCell(5);
  c.value() = 7;
  std::cout << "c.value = " << c.value() << '\n';

  const auto cc = IntCell(5);
  //cc.set(7);
   std::cout << "cc.value = " << cc.value() << '\n';

  return 0;
}
