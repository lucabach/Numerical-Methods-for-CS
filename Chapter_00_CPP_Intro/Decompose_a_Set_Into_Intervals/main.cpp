#include <iostream>
#include <set>

using Iterator = std::set<int>::iterator;

// POST: the sequence of all integers in is before the first negative one
//       has been added to s.
void input(std::istream& is, std::set<int>& s) {
    std::cout << "Enter positive integers terminated by a negative integer: ";     
    int read;
    
    // TODO
    is >> read;
    
    while (read >= 0){
      s.insert(read);
      is >> read;
    }
      
     /* std::set<int>::iterator itr;
      for(itr = s.begin(); itr != s.end(); itr++){
        std::cout << *itr << " ";
      }*/
    }
    



// POST: the interval decomposition of s has been printed to os.
void decompose(std::ostream& os, std::set<int>& s) {
  
    os << *s.begin() << " , " << *s.end() << "\n";
    os << '(';
    
    // TODO
    // HINT: use an iterator to go through all elements of s
    
    if(s.empty()){
      os << ")";
      return;
    }
    
    
    os << "[" << *s.begin();
    std::set<int>::iterator prev;
    prev = s.begin();
    
    if(s.size() == 1){
      os << "," << *prev << "])";
      return;
    }
    
    for(Iterator it = ++s.begin(); it != s.end(); ){
      //std::cout << *it << " " << *prev << std::endl; 

      if(*it == *prev + 1 || *it == *prev){
        if(++it == s.end()){
          prev++;
          os << "," << *prev;
        }
        prev++;
        continue;
      }
      else{
        os << "," << *prev << "]U[" << *it;
        prev++;
        it++;
        if(it==s.end()){
          os << "," << *prev;
        }
      }
      
    }
    os << "])";
}

int main() {
    std::set<int> s;
    input(std::cin, s);
    decompose(std::cout, s);
    return 0;
}