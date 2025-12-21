# Polynomial Regression

## Theory
Polynomial Regression is an extension of linear regression where the relationship between the independent variable $x$ and the dependent variable $y$ is modeled as an $m$-th degree polynomial. This method is useful when data exhibits a curvilinear relationship that cannot be adequately captured by a straight line.

The polynomial regression equation has the form:
$$y = a_0 + a_1x + a_2x^2 + a_3x^3 + ... + a_mx^m$$

where:
- $a_0, a_1, a_2, ..., a_m$ are the polynomial coefficients
- $m$ is the degree of the polynomial
- At least $n \geq m + 1$ data points are required

### Algorithm
1. Collect $n$ data points $(x_i, y_i)$ where $i = 1, 2, ..., n$.
2. Calculate power sums:
   - $S_k = \sum_{i=1}^{n} x_i^k$ for $k = 0, 1, 2, ..., 2m$
   - $T_r = \sum_{i=1}^{n} x_i^r \cdot y_i$ for $r = 0, 1, 2, ..., m$
3. Construct the system of normal equations. For each row $r$ (where $r = 0, 1, ..., m$), the equation is:
   $\sum_{j=0}^{m} a_j \cdot S_{r+j} = T_r$
   
   This creates an $(m+1) \times (m+1)$ system of linear equations that can be solved for the coefficients $a_0, a_1, ..., a_m$.
4. Solve the system using **Gaussian Elimination with Partial Pivoting**:
   - Forward elimination: reduce the augmented matrix to upper triangular form
   - Partial pivoting: swap rows to maximize diagonal elements for numerical stability
   - Back substitution: solve for coefficients $a_m, a_{m-1}, ..., a_1, a_0$
5. The polynomial regression equation is obtained with the calculated coefficients.

## Method of Least Squares
The coefficients are determined by minimizing the sum of squared residuals:
$$\text{SSE} = \sum_{i=1}^{n} \left(y_i - \sum_{j=0}^{m} a_j x_i^j\right)^2$$

Taking partial derivatives with respect to each $a_j$ and setting them to zero yields the normal equations shown above.

## Considerations
- **Overfitting**: Higher degree polynomials can fit training data perfectly but may perform poorly on new data.
- **Numerical Stability**: High-degree polynomials can lead to ill-conditioned matrices; partial pivoting helps mitigate this.
- **Degree Selection**: Choose $m$ based on the data complexity and validation performance.

## Applications
- Modeling nonlinear relationships in physics and engineering
- Trend analysis with curved patterns
- Calibration curves in chemistry
- Economic and financial modeling