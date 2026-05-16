#include <Eigen/Dense>
#include <Eigen/Sparse>
#include <iomanip>
#include <iostream>

/**
 * @brief Solve $X+AXA=A$ for $X$ where $A$ is a diagonal s.p.d. matrix.
 *
 * @tparam Vector providing a size() method and operator[]
 * @param diagA a size $n$ Vector of the diagonal entries of A (all > 0).
 * @return Eigen::SparseMatrix<double> the $n\times n$ sparse matrix that solves
 * $X+AXA=A$.
 */
/* SAM_LISTING_BEGIN_0 */
template <typename Vector>
Eigen::SparseMatrix<double> solveDiagSylvesterEq(const Vector &diagA) {
  int n = diagA.size();
  Eigen::SparseMatrix<double> X(n, n);

  // TODO: (2-19.h) Fill in the entries of X.
  // Don't forget to use makeCompressed().
  
  //START
  
  X.reserve(Eigen::VectorXi::Constant(n,1));
  for(int i=0; i<n; i++){
    X.insert(i,i) = diagA(i) / (diagA(i)*diagA(i) +1);
  }
  
  X.makeCompressed();

  // END

  return X;
}
/* SAM_LISTING_END_0 */

/**
 * @brief Compute the Kronecker product $A\otimes A$.
 *
 * @param M an $n\times n$ sparse matrix.
 * @return Eigen::SparseMatrix<double> the $n^2\times n^2$ sparse matrix
 * $B=A\otimes A$
 */
/* SAM_LISTING_BEGIN_1 */
Eigen::SparseMatrix<double> sparseKron(const Eigen::SparseMatrix<double> &M) {
  int n = M.rows();
  assert(n == M.cols() && "Matrix M must be square.");

  // JM is an array of size n+1, with
  // JM[j] = number of non-zero entries in all columns 0,..., (j-1) of M.
  
  const int *JM = M.outerIndexPtr();
  
  //const int *JM = M.outerIndexPtr();
  //JM is an array that contains in JM[i] the nnz up to column j-1.

  // Define nnzColwiseM(j) = nnz( M.col(j) )
  Eigen::VectorXi nnzColwiseM(n);
  for (int j = 0; j < n; j++) {
    nnzColwiseM(j) = JM[j + 1] - JM[j];
  }
  
 // Eigen::VectorXi nnzColwiseM(n)
 // for(int i=0; i<n; i++){
 //   nnzColwiseM(i) = JM[i+1]-JM[i];
 //}
 
 //nnzColwiseM(n) now contains the nnz in column n

  // B will be the Kronecker product of M with itself.
  Eigen::SparseMatrix<double> B(n * n, n * n);

  // TODO: (2-19.i) Fill in the entries of B.
  // Hint: You can use nnzColwiseM when reserving space for B.
  // Use M.valuePtr() and M.innerIndexPtr() to define arrays similar
  // to JM. Use those arrays to access the non-zero entries of M.
  
  //START
  
  //We first reserve the nnz entries in B. We notice that 
  // nnz(B.col(j*n +l) = nnz(col(j)) * nnz(col(l))).
  
  Eigen::VectorXi nnzColwiseB;
  Eigen::MatrixXi tmp = nnzColwiseM * nnzColwiseM.transpose();
  nnzColwiseB = Eigen::MatrixXi::Map(tmp.data(), n*n, 1);
  B.reserve(nnzColwiseB);
  
  
  const int *IM = M.innerIndexPtr();  // row indices of nnz entries
  const double *valM = M.valuePtr();  // values of nnz entries

  for(int j=0; j<n; j++){                   //Notice that we loop over the columns
    
    for(int s = JM[j]; s<JM[j+1]; s++){     //We take the first element
      int i= IM[s];                         //row index
      double Mij = valM[s];                 //actual value
      
      for(int l=0; l<n; l++){               //for each nnz element that we take, we multiply it by 
        for(int t=JM[l]; t<JM[l+1]; t++){   //each element in M and set the result in the desired index in B.
          int k =IM[t];
          double Mkl = valM[t];
          
          B.insert(i*n +k, j*n +l) = Mij * Mkl;
        }
      }
    }
  }
  
  B.makeCompressed();

  // END

  return B;
}
/* SAM_LISTING_END_1 */

/**
 * @brief Solve $XA^{-1}+AX=I$ for $X$ where $A$ is s.p.d.
 *
 * @param A sparse s.p.d. matrix.
 * @return Eigen::MatrixXd the $n\times n$ sparse matrix that solves $X+AXA=A$.
 */
/* SAM_LISTING_BEGIN_2 */
Eigen::MatrixXd solveSpecialSylvesterEq(const Eigen::SparseMatrix<double> &A) {
  const int n = A.rows();
  assert(n == A.cols() && "Matrix A must be square.");
  Eigen::MatrixXd X(n, n);

  // TODO: (2-19.j) Solve the equation X*A^{-1} + A*X = I .

  // START
  
  //the equation is equivalent to X + AXA = A with coefficient matrix C= IxI +AxA (x kronecker-product)
  //so we first setup C...
  
  Eigen::SparseMatrix<double> C(n*n, n*n);
  C.setIdentity();
  
  C += sparseKron(A);

  //...and now b, which is none other then vec(A)
  Eigen::VectorXd b(n*n);
  b.setZero();
  
  const int *JA = A.outerIndexPtr();
  const int *IA = A.innerIndexPtr();
  const double *valA = A.valuePtr();
  
  for(int j=0; j<n; j++){   //loop over A's columns
    
    for(int s =JA[j]; s<JA[j+1]; s++){
      const int i = IA[s];
      b(j*n +i) = valA[s];
    }
  }
  
  Eigen::VectorXd vecX;
  Eigen::SparseLU<Eigen::SparseMatrix<double>> solver;
  
  solver.compute(C);
  vecX = solver.solve(b);
  X = Eigen::MatrixXd::Map(vecX.data(), n, n);  //"devectorizing" vec(X)

  // END

  return X;
}
/* SAM_LISTING_END_2 */
