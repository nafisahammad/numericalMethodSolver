# Power Regression

## Theory
Power Regression is a nonlinear regression method used to model relationships where the dependent variable $y$ varies as a power of the independent variable $x$. This type of relationship is common in many physical and biological phenomena, such as allometric scaling, gravity, and intensity laws.

The power regression equation has the form:
$$y = a \cdot x^b$$

where:
- $a$ is the coefficient (scale factor)
- $b$ is the exponent (power parameter)

### Algorithm
1. Collect $n$ data points $(x_i, y_i)$ where $i = 1, 2, ..., n$ (all values must be positive).
2. **Linearize** the power equation by taking the natural logarithm of both sides:
   $$\ln(y) = \ln(a) + b \cdot \ln(x)$$
   
   Let $Y = \ln(y)$, $X = \ln(x)$, and $A = \ln(a)$. The equation becomes:
   $$Y = A + b \cdot X$$
   
   This is now a linear relationship between $Y$ and $X$.

3. Calculate the following sums for the transformed data:
   - $S_X = \sum_{i=1}^{n} \ln(x_i)$
   - $S_Y = \sum_{i=1}^{n} \ln(y_i)$
   - $S_{XX} = \sum_{i=1}^{n} [\ln(x_i)]^2$
   - $S_{XY} = \sum_{i=1}^{n} \ln(x_i) \cdot \ln(y_i)$

4. Calculate the exponent $b$ using linear regression formulas:
   $$b = \frac{n \cdot S_{XY} - S_X \cdot S_Y}{n \cdot S_{XX} - S_X^2}$$

5. Calculate the coefficient $a$ by transforming back:
   $$a = e^{\frac{S_Y - b \cdot S_X}{n}}$$

6. The power regression equation is: $y = a \cdot x^b$

## Logarithmic Transformation
The key to power regression is the **logarithmic transformation**, which converts the nonlinear power relationship into a linear one. This allows us to apply linear regression techniques in the log-log space, then transform the results back to obtain the original power law parameters.

## Assumptions and Limitations
- All $x_i$ and $y_i$ values must be strictly positive (required for logarithm).
- The transformation assumes multiplicative errors rather than additive errors.
- Outliers can have significant impact, especially for small values.
- The method minimizes squared errors in log-space, not in the original space.

## Applications
- **Physics**: Newton's law of gravitation, inverse square laws
- **Biology**: Allometric scaling (metabolic rate vs. body mass)
- **Economics**: Production functions, demand curves
- **Engineering**: Power dissipation, signal attenuation
- **Environmental Science**: Species-area relationships