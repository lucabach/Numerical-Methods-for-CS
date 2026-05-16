#include <iostream>
#include <cmath>

int main() {
  const unsigned max32bitint = 4294967295;
  
  unsigned n;
  //std::cout<<"How many fibonnacci numbers do you want slut \n";
  std::cin >> n;
  
  unsigned count = 0;
  
  unsigned fibprev = 1;
  unsigned fibcurr = 0;
  bool overflow = false;
  
  while(count<n && !overflow){
    
    std::cout<< fibcurr << "\n";
    overflow = fibcurr > max32bitint-fibprev;
    
    if(!overflow){
      const unsigned fibnext = fibcurr + fibprev;
      fibprev = fibcurr;
      fibcurr = fibnext;
    }
    count++;
  }
  
  std::cout << count << " of " << n;
  return 0;
  
}


