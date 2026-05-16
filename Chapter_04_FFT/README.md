# Chapter 4 — FFT & Discrete Transforms

The Fast Fourier Transform (FFT) converts between time-domain and frequency-domain representations in O(n log n). Applications: signal processing, fast polynomial multiplication, image autofocus.

---

## Problems

| Problem | Topic | Bonus | Status | Notes |
|---------|-------|-------|--------|-------|
| [Problem 4-1: Autofocus with FFT](Problem_4-1__Autofocus_with_FFT/) | Use FFT to find sharpest image focus | No | Complete | |
| [Problem 4-1 (Week 9 version)](Problem_4-1__Autofocus_with_FFT__moved_to_Week9/) | Same problem, rescheduled | No | **Incomplete** | Earlier attempt, 4 empty blocks |
| [Problem 4-5: Discrete Convolution](Problem_4-5__Implementing_Discrete_Convolution/) | Implement convolution using FFT | No | Complete | |
| [Problem 4-7: Modified Cosine Transform](Problem_4-7__Modified_Cosine_Transform/) | DCT variant for signal processing | No | **Incomplete** | No code, only written solution |
| [Problem 4-2: FFT and Least Squares](_Bonus__Problem_4-2__FFT_and_least_squares/) | Combine FFT with least squares | Yes | Complete | |
| [Problem 4-4: Triangular Toeplitz Systems](_Bonus__Problem_4-4__Solving_triangular_Toeplitz_systems/) | Efficient solve using FFT structure | Yes | **Incomplete** | 3 empty blocks |

---

## Key Idea

Convolution in time domain ↔ multiplication in frequency domain. FFT makes this O(n log n) instead of O(n²).

```cpp
#include <unsupported/Eigen/FFT>
Eigen::FFT<double> fft;
std::vector<std::complex<double>> freqs;
fft.fwd(freqs, signal);  // forward FFT
fft.inv(result, freqs);  // inverse FFT
```
