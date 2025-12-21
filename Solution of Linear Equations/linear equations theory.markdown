# Solving Linear Systems in Numerical Methods

## 1. Introduction

In numerical methods, a system of linear equations is generally written
in matrix form as:

AX=B

where

-   A = coefficient matrix

-   X = vector of unknowns

-   B = constant vector

The objective is to determine the vector X. Depending on accuracy,
efficiency, and problem size, different **direct** and **iterative**
methods are used.

## 2. Classification of Methods

### Direct Methods

-   Gauss Elimination

-   Gauss--Jordan Elimination

-   LU Decomposition

-   Matrix Inversion

These methods attempt to find the **exact solution** (subject to
rounding errors).

## 3. Gauss Elimination Method

### Theory

Gauss Elimination is a **direct elimination approach** that reduces the
system into an **upper triangular form**, making it easy to solve using
back substitution.

The method consists of **two phases**:

1.  Forward Elimination

2.  Back Substitution

### Process:

#### Step 1: Form the Augmented Matrix

\[A∣B\]

#### Step 2: Forward Elimination

-   Eliminate variables one by one from lower rows.

-   Convert the coefficient matrix into an **upper triangular matrix**.

After forward elimination, the augmented matrix becomes an upper
triangular matrix:

a11 a12 a13 \| b1\
0 a22 a23 \| b2\
0 0 a33 \| b3

#### Step 3: Back Substitution

-   Solve the last equation first.

-   Substitute backward to find remaining variables.

### Features

-   Simple and systematic

-   Efficient for small systems

-   Can suffer from division by zero or rounding errors

## 4. Gauss--Jordan Elimination Method

### Theory

Gauss--Jordan Elimination is an extension of Gauss Elimination. It
reduces the matrix directly to **Reduced Row Echelon Form (RREF)**,
eliminating the need for back substitution.

### Process

#### Step 1: Form the Augmented Matrix

\[A∣B\]

#### Step 2: Make Leading Diagonal Elements Unity

Each pivot element is scaled to 1.

#### Step 3: Eliminate All Other Entries in Pivot Columns

-   Eliminate both above and below the pivot.

-   Final form becomes:

\[I∣X\]

where I is the identity matrix and X contains the solution.

### Features

-   Directly yields solution

-   More computational work than Gauss Elimination

-   Useful for finding matrix inverse

## 5. LU Decomposition Method

### Theory

LU Decomposition factorizes the coefficient matrix as:

A=LU

where

-   L = Lower triangular matrix (with diagonal elements = 1)

-   U = Upper triangular matrix

This simplifies solving multiple systems with the same coefficient
matrix.

### Process

#### Step 1: Decompose the Matrix

AX=B

⇒LUX=B

#### Step 2: Forward Substitution

Let:

LY=B

Solve for Y

#### Step 3: Back Substitution

UX=Y

Solve for X

### Advantages

-   Computationally efficient

-   Ideal for repeated solutions

-   Avoids repeated elimination

## 6. Matrix Inversion Method

### Theory

If the inverse of matrix A exists, the solution can be written as:

X=A-1.B

This method is based on finding the inverse using elementary row
operations.

**Process**

**Step 1: Form the Augmented Matrix**\
\[A \| I\]

**Step 2: Apply Gauss--Jordan Elimination**\
• Convert the coefficient matrix A into the identity matrix I.\
• The right-hand side of the augmented matrix becomes the inverse of A.

After elimination, the augmented matrix becomes:\
I \| A⁻¹

#### Step 3: Multiply

X=A-1.B

### Limitations

-   Computationally expensive

-   Not suitable for large systems

-   Matrix must be non-singular

## 7. Comparison Summary

  --------------------------------------------------------------------------
  Method             Type     Accuracy     Speed           Suitable For
  ------------------ -------- ------------ --------------- -----------------
  Gauss Elimination  Direct   High         Moderate        Small systems

  Gauss--Jordan      Direct   High         Slow            Inverse, RREF

  LU Decomposition   Direct   High         Fast            Repeated systems

  Matrix Inversion   Direct   High         Slow            Theoretical use
  --------------------------------------------------------------------------

## 8. Conclusion

Numerical methods provide systematic techniques for solving linear
systems where analytical solutions are impractical. Direct methods are
preferred for accuracy, while iterative methods are suitable for
large-scale problems. Understanding the **process and limitations** of
each method is essential for selecting the appropriate technique in
real-world applications.
