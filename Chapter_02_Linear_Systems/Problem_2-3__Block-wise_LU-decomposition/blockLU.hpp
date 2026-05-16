#ifndef BLOCKLU_HPP
#define BLOCKLU_HPP

#include <Eigen/Dense>
#include <cassert>

/**
 * @brief Solve the system Ry=c for the upper triangular matrix R. This could
 * help you in your implementation of solve_LSE().
 *
 * @param R nxn regular, upper triangular matrix
 * @param c n dim vector
 * @return Eigen::VectorXd n dim result vector
 */
/* SAM_LISTING_BEGIN_2 */
Eigen::VectorXd solve_R(const Eigen::MatrixXd& R, const Eigen::VectorXd& c) {
  const unsigned int n = R.rows();
  assert(n == R.cols() && n == c.size() && "Input dimensions must agree");
  // initialize the return value
  Eigen::VectorXd y(n);

  // TODO: (optional) Solve Ry=c using backward substitution. May help
  // when implementing solve\_LSE.
  // START
  
  //R is upper triangular, so we can solve by backward substitution:
  
  for(int i=n-1; i>=0; i--){
    y(i) = c(i);
    for(int j=n-1; j>i; j--){
      y(i)-=R(i,j)*y(j);
    }
    y(i)/=R(i,i);
  }
  // END
  return y;
}
/* SAM_LISTING_END_2 */

/**
 * @brief Solve the System Ax=b
 *        for A << R,              v,
 *                 u.transpose(),  0;
 *
 * @param R nxn regular, upper triangular matrix
 * @param v n dim vector
 * @param u n dim vector
 * @param b n+1 dim vector
 * @return Eigen::VectorXd n+1 dim result vector
 */
/* SAM_LISTING_BEGIN_1 */
Eigen::VectorXd solve_LSE(const Eigen::MatrixXd& R, const Eigen::VectorXd& v,
                          const Eigen::VectorXd& u, const Eigen::VectorXd& b) {
  const unsigned int n = R.rows();
  assert(R.cols() == n && "R has to be square");
  assert(n == v.size() && n == u.size() && n + 1 == b.size() &&
         "Input dimensions must agree");
  Eigen::VectorXd y(n + 1), x(n + 1);

  // TODO: (2-3.d) Solve the system Ax=b by LU-Decomposition.
  // START
  
  //We first solve Ly=b for y. The first n entries of y correspond to the
  //first n entries of y by the structure of L:
  
 /* for(int i=0; i<n; i++){
    y(i)=b(i);
  }
  */
  
  y.head(n) = b.head(n);
  
  //The last entry of y is more complex
  
  y(n)= b(n) - u.transpose()*solve_R(R, y.head(n));
  
  /*Eigen::VectorXd a(n);
  a = u.transpose() * R.inverse();
  int sum=0;
  
  for(int i=0; i<n; i++){
    sum += y(i) * a(i);
  }
  
  //here it is
  y(n) = b(n)-sum;
  */
  
  //The second step is now solving Ux=y with the newly computed vector y 
  //for x, which we will then return. We first build U.
  
  Eigen::MatrixXd U(n+1, n+1);
  
  U << R, v, Eigen::VectorXd::Zero(n).transpose(), -u.transpose()*solve_R (R, v);
       
  x = solve_R(U, y);
  
  // END
  return x;
}
/* SAM_LISTING_END_1 */

#endif
