#include <iostream>
#include <Eigen/Dense>

int main() {
  using Matrix = Eigen::Matrix2d;
  
  Matrix A;

  A << 1, 1,
       1, 1;

  Matrix B = A * A;
  
  
  for (unsigned int i = 0; i < 2; ++i){
    A = B * A;
  }
  
  

  std::cout << "Final state of A:\n" << A;
  
  return 0;
}
