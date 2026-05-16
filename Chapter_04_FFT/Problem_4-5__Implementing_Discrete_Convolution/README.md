# Problem 4-5: Implementing Discrete Convolution

Implement discrete periodic convolution both naively (O(n²)) and efficiently using the FFT convolution theorem (O(n log n)).

## Approach

The naive `pconv` uses two loops to compute `z[k] = sum_j u[(k-j) mod n] * x[j]` directly. The fast version `pconv_fast` zero-pads both vectors, takes their DFTs via `Eigen::FFT`, multiplies pointwise in frequency domain, and inverse-transforms.
