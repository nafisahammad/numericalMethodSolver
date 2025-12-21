# Secant Method

## Theory
The Secant Method is a root-finding algorithm that uses a succession of roots of secant lines to better approximate a root of a function $f$. It can be thought of as a finite-difference approximation of Newton's method.

### Formula
$$ x_{n+1} = x_n - f(x_n) \cdot \frac{x_n - x_{n-1}}{f(x_n) - f(x_{n-1})} $$

### Algorithm
1. Choose two initial points $x_0$ and $x_1$.
2. Calculate $x_2$ using the formula.
3. If $|x_2 - x_1| < \text{tolerance}$, stop.
4. Update $x_0 = x_1$ and $x_1 = x_2$.
5. Repeat.

## Comparison
It does not require the calculation of derivatives, which is an advantage over Newton-Raphson. Its convergence is superlinear (order approx 1.618).
