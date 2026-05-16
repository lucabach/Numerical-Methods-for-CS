# Numerical Methods for CS

C++ course on numerical methods at ETH Zurich. Covers linear systems, least squares, FFT, interpolation, and nonlinear solvers using **Eigen**.

Problems follow chapter numbering from the course script. Each problem has an `.hpp` implementation file and often a `written_solution.md` for theory questions.

---

## Contents

| Chapter | Topic |
|---------|-------|
| [Chapter 0](Chapter_00_CPP_Intro/) | C++ Intro & Eigen Basics |
| [Chapter 1](Chapter_01_Floating_Point/) | Floating Point & Cancellation |
| [Chapter 2](Chapter_02_Linear_Systems/) | LU Decomposition & Linear Systems |
| [Chapter 3](Chapter_03_Least_Squares/) | Least Squares & QR |
| [Chapter 4](Chapter_04_FFT/) | FFT & Discrete Transforms |
| [Chapter 5](Chapter_05_Interpolation/) | Interpolation |
| [Chapter 8](Chapter_08_Nonlinear_Equations/) | Nonlinear Equations & Iterations |

---

## How to Build

```bash
mkdir build && cd build
cmake .. && make
```

---

## Tech Stack

- C++17, [Eigen](https://eigen.tuxfamily.org/), CMake
