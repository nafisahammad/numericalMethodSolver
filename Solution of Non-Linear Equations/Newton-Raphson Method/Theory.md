# Newton-Raphson Method

## Theory
The Newton-Raphson method is a powerful technique for solving equations numerically. It is based on the idea of linear approximation.

### Formula
Given an initial guess $x_0$, a better approximation $x_1$ is:
$$ x_{n+1} = x_n - \frac{f(x_n)}{f'(x_n)} $$

### Algorithm
1. Choose specific initial guess $x_0$.
2. Calculate $x_{n+1}$ using the formula.
3. If $|x_{n+1} - x_n| < \text{tolerance}$, stop.
4. Set $x_n = x_{n+1}$ and repeat.

## Convergence
The method converges quadratically, meaning the number of correct digits roughly doubles with each step, provided the initial guess is close enough to the root and $f'(x) \neq 0$.
