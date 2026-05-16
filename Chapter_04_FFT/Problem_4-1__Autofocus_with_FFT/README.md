# Problem 4-1: Autofocus with FFT

Use the 2D FFT spectrum of a simulated camera image to automatically determine the sharpest focal length.

## Approach

- Compute the 2D DFT of an image via `fft2r` and visualize its spectrum (clamped to [0, 8000]).
- Define a high-frequency content measure `V(M)` as a weighted sum of squared spectral values, with weights proportional to squared distance from the DC component.
- Find the optimal focus parameter `f*` by applying bisection on the derivative of `V(B(f))`, halving the search interval at each step based on the sign of a finite-difference gradient.
