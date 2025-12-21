# Linear Regression

## Theory
Linear Regression is a statistical method used to model the relationship between a dependent variable $y$ and an independent variable $x$ by fitting a linear equation to observed data. The method finds the best-fitting straight line through the data points by minimizing the sum of squared residuals.

The linear regression equation has the form:
$$y = a + bx$$

where:
- $a$ is the y-intercept (constant term)
- $b$ is the slope (coefficient of $x$)

### Algorithm
1. Collect $n$ data points $(x_i, y_i)$ where $i = 1, 2, ..., n$ (minimum $n \geq 2$).
2. Calculate the following sums:
   - $S_x = \sum_{i=1}^{n} x_i$
   - $S_y = \sum_{i=1}^{n} y_i$
   - $S_{xx} = \sum_{i=1}^{n} x_i^2$
   - $S_{xy} = \sum_{i=1}^{n} x_i y_i$
3. Calculate the slope using the formula:
   $$b = \frac{n \cdot S_{xy} - S_x \cdot S_y}{n \cdot S_{xx} - S_x^2}$$
4. Calculate the y-intercept using the formula:
   $$a = \frac{S_y - b \cdot S_x}{n}$$
5. The regression line is: $y = a + bx$

## Method of Least Squares
The coefficients $a$ and $b$ are determined using the **Ordinary Least Squares (OLS)** method, which minimizes the sum of squared residuals:
$$\text{SSE} = \sum_{i=1}^{n} (y_i - (a + bx_i))^2$$

The formulas for $a$ and $b$ are derived by taking partial derivatives of SSE with respect to $a$ and $b$, setting them to zero, and solving the resulting system of normal equations.

## Applications
- Predicting future values based on historical data
- Understanding relationships between variables
- Trend analysis in economics, biology, engineering, and social sciences
- Forecasting and extrapolation