# Simpson's Integration Rules

## Theory
Simpson's rules are numerical integration techniques used to approximate the definite integral of a function. These methods work by dividing the interval into subintervals and approximating the function with polynomial curves, then integrating these polynomials exactly. Simpson's rules provide better accuracy than simpler methods like the Trapezoidal Rule.

## Simpson's 1/3 Rule

### Theory
Simpson's 1/3 Rule approximates the function using quadratic polynomials (parabolas) over pairs of subintervals. It requires an even number of subintervals.

### Formula
The interval is divided into n equal subintervals with step size h. The integral is approximated as:

I approximately equals (h/3) times the sum of:
- First value plus last value
- 4 times the sum of odd-indexed values
- 2 times the sum of even-indexed values (excluding endpoints)

### Algorithm
1. Divide the interval into n even subintervals with step size h.
2. Calculate function values at all points.
3. Apply the formula:
   - Add the first and last values
   - Multiply odd-indexed values (1, 3, 5, ..., n-1) by 4
   - Multiply even-indexed values (2, 4, 6, ..., n-2) by 2
4. Multiply the sum by h/3 to get the final result.

### Requirements
- n must be even (2, 4, 6, 8, ...)
- Points must be equally spaced

## Simpson's 3/8 Rule

### Theory
Simpson's 3/8 Rule approximates the function using cubic polynomials over triplets of subintervals. It requires that n be a multiple of 3.

### Formula
The integral is approximated as:

I approximately equals (3h/8) times the sum of:
- First value plus last value
- 3 times values at positions not divisible by 3
- 2 times values at positions divisible by 3 (excluding endpoints)

### Algorithm
1. Divide the interval into n subintervals (where n is divisible by 3) with step size h.
2. Calculate function values at all points.
3. Apply the formula:
   - Add the first and last values
   - Multiply values at positions 1, 2, 4, 5, 7, 8, ... by 3
   - Multiply values at positions 3, 6, 9, ... by 2
4. Multiply the sum by 3h/8 to get the final result.

### Requirements
- n must be divisible by 3 (3, 6, 9, 12, ...)
- Points must be equally spaced

## Comparison

Feature | Simpson's 1/3 Rule | Simpson's 3/8 Rule
--------|-------------------|-------------------
Polynomial degree | Quadratic | Cubic
Requirement | n must be even | n must be divisible by 3
Multiplier | h/3 | 3h/8
Typical use | Most common choice | When n is not even but divisible by 3

## Key Considerations
- Both methods require specific divisibility conditions on n
- Both achieve fourth-order accuracy despite using different degree polynomials
- For smooth functions, Simpson's rules are significantly more accurate than the Trapezoidal Rule
- The error decreases rapidly as n increases
- Simpson's 3/8 rule has slightly better accuracy but requires more function evaluations

## Applications
- Computing areas and volumes in engineering
- Evaluating integrals in physics and statistics
- Numerical solution of integral equations
- Computing work, center of mass, and moments of inertia
- Signal processing and Fourier analysis
- Probabilistic computations and expected values