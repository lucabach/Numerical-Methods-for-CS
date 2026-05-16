# Chapter 1 — Floating Point & Cancellation

Floating-point arithmetic has subtle pitfalls: limited precision, catastrophic cancellation, and rounding errors that accumulate. This chapter makes these concrete with structured matrix products and cancellation-avoiding reformulations.

---

## Problems

| Problem | Topic | Status |
|---------|-------|--------|
| [Problem 1-7: Structured Matrix-Vector Product](Problem_1-7__Structured_matrix_vector_product/) | Exploit matrix structure to reduce O(n²) → O(n) operations | Complete |
| [Problem 1-8: Avoiding Cancellation](Problem_1-8__Avoiding_cancellation/) | Rewrite expressions to avoid catastrophic cancellation | Complete |

---

## Key Idea

When `a ≈ b`, computing `a - b` loses nearly all significant digits. Fix by algebraically rewriting — e.g., `sqrt(x+1) - 1` → `x / (sqrt(x+1) + 1)`.
