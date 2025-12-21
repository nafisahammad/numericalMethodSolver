# Newton Interpolation Methods

## Overview

This document describes three Newton interpolation methods for approximating function values at points not in the original dataset using polynomial interpolation:

1. **Newton Forward Difference Method**
2. **Newton Backward Difference Method**
3. **Newton Divided Difference Method**

---

## 1. Newton Forward Difference Method

### Theory

The Newton forward difference formula is best suited for interpolating values near the **beginning** of equally spaced data points. It uses forward differences to construct an interpolating polynomial.

The method is based on the formula:

```
f(xp) = f₀ + uΔf₀ + u(u-1)/2! Δ²f₀ + u(u-1)(u-2)/3! Δ³f₀ + ...
```

where:
- `u = (xp - x₀) / h` is the normalized distance from the first point
- `h` is the constant spacing between data points
- `Δⁿf₀` represents the nth forward difference at the first point

### Forward Difference Operator

The forward difference operator Δ is defined as:
- `Δf(x) = f(x + h) - f(x)`
- `Δ²f(x) = Δ[Δf(x)] = Δf(x + h) - Δf(x)`
- And so on for higher orders

### When to Use

- Data points are **equally spaced**
- Interpolation point is near the **beginning** of the data range
- Small values of `u` (close to 0) for better accuracy

---

## 2. Newton Backward Difference Method

### Theory

The Newton backward difference formula is best suited for interpolating values near the **end** of equally spaced data points. It uses backward differences to construct the interpolating polynomial.

The method is based on the formula:

```
f(xp) = fₙ + u∇fₙ + u(u+1)/2! ∇²fₙ + u(u+1)(u+2)/3! ∇³fₙ + ...
```

where:
- `u = (xp - xₙ₋₁) / h` is the normalized distance from the last point
- `h` is the constant spacing between data points
- `∇ⁿfₙ` represents the nth backward difference at the last point

### Backward Difference Operator

The backward difference operator ∇ is defined as:
- `∇f(x) = f(x) - f(x - h)`
- `∇²f(x) = ∇[∇f(x)] = ∇f(x) - ∇f(x - h)`
- And so on for higher orders

### When to Use

- Data points are **equally spaced**
- Interpolation point is near the **end** of the data range
- Small absolute values of `u` (close to 0) for better accuracy

---

## 3. Newton Divided Difference Method

### Theory

The Newton divided difference method is the most general interpolation technique and works with **unequally spaced** data points. It constructs a polynomial using divided differences.

The interpolating polynomial is:

```
P(X) = f[x₀] + f[x₀,x₁](X-x₀) + f[x₀,x₁,x₂](X-x₀)(X-x₁) + 
       f[x₀,x₁,x₂,x₃](X-x₀)(X-x₁)(X-x₂) + ...
```

where `f[x₀,x₁,...,xₙ]` represents the nth order divided difference.

### Divided Difference Definition

Divided differences are defined recursively:
- Zero-order: `f[xᵢ] = f(xᵢ)`
- First-order: `f[xᵢ,xᵢ₊₁] = (f[xᵢ₊₁] - f[xᵢ]) / (xᵢ₊₁ - xᵢ)`
- nth-order: `f[xᵢ,...,xᵢ₊ₙ] = (f[xᵢ₊₁,...,xᵢ₊ₙ] - f[xᵢ,...,xᵢ₊ₙ₋₁]) / (xᵢ₊ₙ - xᵢ)`

### When to Use

- Data points are **unequally spaced**
- Most flexible and general-purpose method
- Works for any configuration of data points
- Can handle both equally and unequally spaced data

---

## Comparison of Methods

| Method | Data Spacing | Best For | Advantages |
|--------|-------------|----------|------------|
| Forward Difference | Equal | Near start of data | Simple computation, good for beginning extrapolation |
| Backward Difference | Equal | Near end of data | Simple computation, good for end extrapolation |
| Divided Difference | Any | General purpose | Most flexible, handles irregular spacing |

---

## Error Analysis

All three methods include provisions for estimating truncation error:

- **Forward/Backward Methods**: Use an additional data point to estimate the next-order difference term
- **Divided Difference Method**: Can extend the difference table with an additional point to estimate remainder term

The truncation error generally increases as the interpolation point moves further from the data range and as the degree of the polynomial increases.

---

## Key Concepts

**Equally Spaced Data**: Required for forward and backward methods. The spacing `h = xᵢ₊₁ - xᵢ` must be constant for all points.

**Difference Tables**: Both forward and backward methods construct triangular tables of differences that simplify the interpolation calculation.

**Polynomial Degree**: An n-point interpolation produces a polynomial of degree at most n-1.

**Uniqueness**: All three methods produce the same interpolating polynomial for the same data set, just expressed in different forms.