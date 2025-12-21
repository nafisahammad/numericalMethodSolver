# False Position Method (Regula Falsi)

## Theory
The False Position Method (or Regula Falsi) is a root-finding algorithm that combines features of the Bisection method and the Secant method. Like Bisection, it requires a bracketing interval $[a, b]$ where $f(a)$ and $f(b)$ have opposite signs. However, instead of using the midpoint, it uses the x-intercept of the secant line checking $(a, f(a))$ and $(b, f(b))$.

### Formula
The approximation $c$ is given by:
$$ c = \frac{a \cdot f(b) - b \cdot f(a)}{f(b) - f(a)} $$

### Algorithm
1. Choose $a$ and $b$ such that $f(a) \cdot f(b) < 0$.
2. Calculate $c$ using the formula above.
3. If $f(c) = 0$ or error is below tolerance, stop.
4. If $f(a) \cdot f(c) < 0$, replace $b$ with $c$.
5. Else, replace $a$ with $c$.
6. Repeat until convergence.

## Comparison
It is generally faster than Bisection but can be slower than Newton-Raphson. It guarantees convergence.
