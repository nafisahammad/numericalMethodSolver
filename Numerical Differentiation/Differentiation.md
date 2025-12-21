# Numerical Differentiation using Finite Differences

## Theory
Numerical differentiation is used to approximate derivatives of a function when only discrete data points are available. The method uses Newton's forward and backward difference formulas derived from finite difference tables. These formulas are particularly useful when dealing with tabulated data or when the analytical form of the function is unknown.

## Finite Difference Table
Given n data points with equally spaced x values (spacing h), we construct a difference table:
- Zeroth difference: The original y values
- First forward difference: The difference between consecutive y values
- Higher order differences: Differences of differences

## Forward Difference Method

Used when the point of interest is near the beginning of the data range.

### Algorithm
1. Construct the forward difference table starting from the first data point.
2. Calculate the normalized parameter u, which represents how far the point p is from the starting point, scaled by the step size h.
3. Calculate the first derivative using Newton's forward formula, which involves a series expansion using the forward differences.
4. Calculate the second derivative using a similar series expansion with higher order differences.
5. Divide by h for first derivative and by h squared for second derivative to get the final results.

## Backward Difference Method

Used when the point of interest is near the end of the data range.

### Algorithm
1. Construct the backward difference table starting from the last data point.
2. Calculate the normalized parameter u relative to the last point (typically negative).
3. Calculate the first derivative using Newton's backward formula with backward differences.
4. Calculate the second derivative using higher order backward differences.
5. Apply the same scaling factors as in the forward method.

## Key Considerations
- Equally spaced data: The formulas require constant spacing h between consecutive x values.
- Choice of method: Use forward differences for points near the start and backward differences for points near the end of the data range.
- Accuracy: Higher order differences improve accuracy but are more sensitive to data noise.
- Truncation error: The error depends on the step size h and the number of terms used in the series.

## Applications
- Computing derivatives from experimental data
- Numerical solution of differential equations
- Optimization problems where gradients are needed
- Signal processing and curve analysis
- Engineering and scientific computations