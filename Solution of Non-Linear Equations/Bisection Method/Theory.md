# Bisection Method

## Theory
The Bisection Method is a root-finding method that applies to any continuous functions for which one knows two values with opposite signs. The method consists of repeatedly bisecting the interval defined by these values and then selecting the subinterval in which the function changes sign, and therefore must contain a root.

### Algorithm
1. Choose two initial points $a$ and $b$ such that $f(a) \cdot f(b) < 0$.
2. Calculate the midpoint $c = \frac{a+b}{2}$.
3. Calculate $f(c)$.
4. If $f(c) = 0$ or $|f(c)| < \text{tolerance}$, then $c$ is the root.
5. If $f(c) \cdot f(a) < 0$, the root lies in $[a, c]$. Set $b = c$.
6. If $f(c) \cdot f(b) < 0$, the root lies in $[c, b]$. Set $a = c$.
7. Repeat steps 2-6 until the interval is sufficiently small.

## Convergence
The method uses a divide and conquer strategy and guarantees convergence if the function is continuous and the interval contains a root. The error is halved at each step, linear convergence.
