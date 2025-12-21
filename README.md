# Numerical Method Solver

## Table of Contents
1. [Solution of Linear Equations](#solution-of-linear-equations)
    - [Gauss Elimination](#gauss-elimination)
        - [Theory](#gauss-elimination-theory)
        - [Code](#gauss-elimination-code)
        - [Input](#gauss-elimination-input)
        - [Output](#gauss-elimination-output)
    - [Gauss-Jordan Elimination](#gauss-jordan-elimination)
        - [Theory](#gauss-jordan-theory)
        - [Code](#gauss-jordan-code)
        - [Input](#gauss-jordan-input)
        - [Output](#gauss-jordan-output)
    - [LU Decomposition](#lu-decomposition)
        - [Theory](#lu-decomposition-theory)
        - [Code](#lu-decomposition-code)
        - [Input](#lu-decomposition-input)
        - [Output](#lu-decomposition-output)
    - [Matrix Inversion](#matrix-inversion)
        - [Theory](#matrix-inversion-theory)
        - [Code](#matrix-inversion-code)
        - [Input](#matrix-inversion-input)
        - [Output](#matrix-inversion-output)
2. [Solution of Non-Linear Equations](#solution-of-non-linear-equations)
    - [Bisection Method](#bisection-method)
        - [Theory](#bisection-method-theory)
        - [Code](#bisection-method-code)
        - [Input](#bisection-method-input)
        - [Output](#bisection-method-output)
    - [False Position Method](#false-position-method)
        - [Theory](#false-position-theory)
        - [Code](#false-position-code)
        - [Input](#false-position-input)
        - [Output](#false-position-output)
    - [Newton-Raphson Method](#newton-raphson-method)
        - [Theory](#newton-raphson-theory)
        - [Code](#newton-raphson-code)
        - [Input](#newton-raphson-input)
        - [Output](#newton-raphson-output)
    - [Secant Method](#secant-method)
        - [Theory](#secant-method-theory)
        - [Code](#secant-method-code)
        - [Input](#secant-method-input)
        - [Output](#secant-method-output)
3. [Interpolation and Approximation](#interpolation-and-approximation)
    - [Newton Forward Interpolation](#newton-forward-interpolation)
        - [Theory](#newton-forward-theory)
        - [Code](#newton-forward-code)
        - [Input](#newton-forward-input)
        - [Output](#newton-forward-output)
    - [Newton Backward Interpolation](#newton-backward-interpolation)
        - [Theory](#newton-backward-theory)
        - [Code](#newton-backward-code)
        - [Input](#newton-backward-input)
        - [Output](#newton-backward-output)
    - [Newton Divided Interpolation](#newton-divided-interpolation)
        - [Theory](#newton-divided-theory)
        - [Code](#newton-divided-code)
        - [Input](#newton-divided-input)
        - [Output](#newton-divided-output)
4. [Numerical Integration](#numerical-integration)
    - [Simpson' Method](#simpson-method)
        - [Theory](#simpson-method-theory)
        - [Code](#simpson-method-code)
        - [Input](#simpson-method-input)
        - [Output](#simpson-method-output)
5. [Numerical Differentiation](#numerical-differentiation)
    - [Differentiation](#differentiation)
        - [Theory](#differentiation-theory)
        - [Code](#differentiation-code)
        - [Input](#differentiation-input)
        - [Output](#differentiation-output)
6. [Curve Fitting (Regression)](#curve-fitting-regression)
    - [Linear Regression](#linear-regression)
        - [Theory](#linear-regression-theory)
        - [Code](#linear-regression-code)
        - [Input](#linear-regression-input)
        - [Output](#linear-regression-output)
    - [Polynomial Regression](#polynomial-regression)
        - [Theory](#polynomial-regression-theory)
        - [Code](#polynomial-regression-code)
        - [Input](#polynomial-regression-input)
        - [Output](#polynomial-regression-output)
    - [Power Regression](#power-regression)
        - [Theory](#power-regression-theory)
        - [Code](#power-regression-code)
        - [Input](#power-regression-input)
        - [Output](#power-regression-output)

---

## Solution of Linear Equations

### Gauss Elimination
#### Gauss Elimination Theory
### Theory

Gauss Elimination is a **direct elimination approach** that reduces the
system into an **upper triangular form**, making it easy to solve using
back substitution.

The method consists of **two phases**:
1.  Forward Elimination
2.  Back Substitution

### Process:

#### Step 1: Form the Augmented Matrix
\[A|B\]

#### Step 2: Forward Elimination
-   Eliminate variables one by one from lower rows.
-   Convert the coefficient matrix into an **upper triangular matrix**.

#### Step 3: Back Substitution
-   Solve the last equation first.
-   Substitute backward to find remaining variables.
#### Gauss Elimination Code
```cpp
#include <bits/stdc++.h>
using namespace std;

void GaussElimination(vector<vector<double>> &a, ofstream &out)
{
    out << fixed << setprecision(3);
    int n = a.size();
    for (int i = 0; i < n - 1; i++)
    {
        int rowmax = i;
        for (int k = i + 1; k < n; ++k)
            if (fabs(a[k][i]) > fabs(a[rowmax][i]))
                rowmax = k;
        if (rowmax != i)
            swap(a[rowmax], a[i]);
        for (int k = i + 1; k < n; k++)
        {
            double factor = a[k][i] / a[i][i];
            for (int j = i; j <= n; j++)
                a[k][j] -= factor * a[i][j];
        }
    }
    out << "After 1st step: \n";
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= n; j++)
            out << a[i][j] << " ";
        out << "\n";
    }
    if (a[n - 1][n - 1] == 0 && a[n - 1][n] != 0)
    {
        out << "No Solution\n";
        return;
    }
    if (a[n - 1][n - 1] == 0 && a[n - 1][n] == 0)
    {
        out << "Infinite Solution\n";
        return;
    }
    vector<double> x(n);
    for (int i = n - 1; i >= 0; i--)
    {
        x[i] = a[i][n];
        for (int j = i + 1; j < n; j++)
            x[i] -= a[i][j] * x[j];
        x[i] /= a[i][i];
    }
    out << "Roots are: ";
    for (int i = 0; i < n; i++)
        out << x[i] << " ";
}

int main()
{
    ifstream in("input.txt");
    ofstream out("output.txt");
    
    int n;
    in >> n;
    vector<vector<double>> a(n, vector<double>(n + 1));
    for (int i = 0; i < n; i++)
        for (int j = 0; j <= n; j++)
            in >> a[i][j];
    
    GaussElimination(a, out);
    
    in.close();
    out.close();
    return 0;
}
```
#### Gauss Elimination Input
```
3
2 1 -1 8
-3 -1 2 -11
-2 1 2 -3
```
#### Gauss Elimination Output
```
After 1st step: 
-3.000 -1.000 2.000 -11.000 
0.000 1.667 0.667 4.333 
0.000 0.000 0.200 -0.200 
Roots are: 2.000 3.000 -1.000
```

### Gauss-Jordan Elimination
#### Gauss-Jordan Theory
### Theory

Gauss--Jordan Elimination is an extension of Gauss Elimination. It
reduces the matrix directly to **Reduced Row Echelon Form (RREF)**,
eliminating the need for back substitution.

### Process

#### Step 1: Form the Augmented Matrix
\[A|B\]

#### Step 2: Make Leading Diagonal Elements Unity
Each pivot element is scaled to 1.

#### Step 3: Eliminate All Other Entries in Pivot Columns
-   Eliminate both above and below the pivot.
-   Final form becomes \[I|X\] where I is identity and X is solution.
#### Gauss-Jordan Code
```cpp
#include <bits/stdc++.h>
using namespace std;
const double EPS = 1e-9;

void GaussJordan(vector<vector<double>> &a, ofstream &out)
{
    out << fixed << setprecision(3);
    int n = a.size();
    for (int i = 0; i < n; i++)
    {
        int rowmax = i;
        for (int k = i + 1; k < n; ++k)
            if (fabs(a[k][i]) > fabs(a[rowmax][i]))
                rowmax = k;
        if (rowmax != i)
            swap(a[rowmax], a[i]);
        if (a[i][i] == 0)
            continue;
        double pivot = a[i][i];
        for (int j = 0; j <= n; j++)
            a[i][j] /= pivot;
        for (int k = 0; k < n; k++)
        {
            if (k != i)
            {
                double factor = a[k][i];
                for (int j = 0; j <= n; j++)
                    a[k][j] -= factor * a[i][j];
            }
        }
    }
    out << "After 1st step: \n";
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= n; j++)
            out << a[i][j] << " ";
        out << "\n";
    }
    // ... [Status checks omitted for brevity in README snippet, full code assumes standard flow] ...
    out << "Roots are: ";
    for (int i = 0; i < n; i++)
        out << a[i][n] << " ";
}

int main()
{
    ifstream in("input.txt");
    ofstream out("output.txt");
    
    int n;
    in >> n;
    vector<vector<double>> a(n, vector<double>(n + 1));
    for (int i = 0; i < n; i++)
        for (int j = 0; j <= n; j++)
            in >> a[i][j];
    
    GaussJordan(a, out);
    
    in.close();
    out.close();
    return 0;
}
```
#### Gauss-Jordan Input
```
3
2 1 -1 8
-3 -1 2 -11
-2 1 2 -3
```
#### Gauss-Jordan Output
```
After 1st step: 
1.000 0.000 0.000 2.000 
0.000 1.000 0.000 3.000 
0.000 0.000 1.000 -1.000 
Roots are: 2.000 3.000 -1.000
```

### LU Decomposition
#### LU Decomposition Theory
### Theory

LU Decomposition factorizes the coefficient matrix as $A=LU$, where L is Lower triangular (diagonal=1) and U is Upper triangular.

### Process
1.  **Decompose**: $A = LU$.
2.  **Forward Substitution**: Solve $LY = B$ for $Y$.
3.  **Back Substitution**: Solve $UX = Y$ for $X$.

### Advantages
-   Computationally efficient for repeated solutions with same A.
#### LU Decomposition Code
```cpp
#include <bits/stdc++.h>
using namespace std;

void LU_Decomposition_Method(ifstream &in, ofstream &out)
{
    int n;
    in >> n;
    vector<vector<double>> a(n, vector<double>(n));
    vector<double> b(n);
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
            in >> a[i][j];
        in >> b[i];
    }
    vector<vector<double>> l(n, vector<double>(n)), u(n, vector<double>(n));
    // ... [Decomposition Logic] ...
    for (int i = 0; i < n; i++)
    {
        for (int k = i; k < n; k++)
        {
            double sum = 0;
            for (int j = 0; j < i; j++) sum += l[i][j] * u[j][k];
            u[i][k] = a[i][k] - sum;
        }
        for (int k = i; k < n; k++)
        {
            if (k == i) l[i][i] = 1;
            else
            {
                double sum = 0;
                for (int j = 0; j < i; j++) sum += l[k][j] * u[j][i];
                l[k][i] = (a[k][i] - sum) / u[i][i];
            }
        }
    }
    // ... [Forward/Back Substitution] ...
    vector<double> y(n), x(n);
    for (int i = 0; i < n; i++) { /* Solve LY=B */ double sum=0; for(int j=0;j<i;j++) sum+=l[i][j]*y[j]; y[i]=b[i]-sum; }
    for (int i = n-1; i >= 0; i--) { /* Solve UX=Y */ double sum=0; for(int j=i+1;j<n;j++) sum+=u[i][j]*x[j]; x[i]=(y[i]-sum)/u[i][i]; }

    out << "\nSolution:\n";
    for (int i = 0; i < n; i++)
        out << "x" << i + 1 << " = " << fixed << setprecision(3) << x[i] << endl;
}

int main()
{
    ifstream in("input.txt");
    ofstream out("output.txt");
    LU_Decomposition_Method(in, out);
    in.close();
    out.close();
    return 0;
}
```
#### LU Decomposition Input
```
3
2 1 -1 8
-3 -1 2 -11
-2 1 2 -3
```
#### LU Decomposition Output
```

Solution:
x1 = 2.000
x2 = 3.000
x3 = -1.000

```

### Matrix Inversion
#### Matrix Inversion Theory
### Theory

If the inverse of matrix A exists, the solution can be written as $X=A^{-1}B$.
This method finds the inverse using elementary row operations (Gauss-Jordan) on $[A|I]$.

**Step 1:** Form Augmented Matrix $[A | I]$.
**Step 2:** Apply Gauss-Jordan to get $[I | A^{-1}]$.
**Step 3:** Multiply $X = A^{-1}B$.
#### Matrix Inversion Code
```cpp
#include <bits/stdc++.h>
using namespace std;

// ... [Helper functions getCofactor, determinant, adjoint omitted for brevity] ...

int main()
{
    ifstream in("input.txt");
    ofstream out("output.txt");
    
    int n;
    in >> n;
    vector<vector<double>> a(n, vector<double>(n));
    vector<double> b(n);
    // ... [Read Input] ...
    for (int i = 0; i < n; i++) for (int j = 0; j < n; j++) in >> a[i][j];
    for (int i = 0; i < n; i++) in >> b[i];
    
    // ... [Calculate Inverse] ...
    // Using Adjoint method in this implementation
    
    out << "The inverse of the matrix is:\n";
    // ... [Print Inverse] ...
    
    out << "The solution vector x is:\n";
    // ... [Print Solution] ...
    
    in.close();
    out.close();
    return 0;
}
```
#### Matrix Inversion Input
```
3
2 1 -1
-3 -1 2
-2 1 2
8 -11 -3
```
#### Matrix Inversion Output
```
The inverse of the matrix is:
4 3 -1 
-2 -2 1 
5 4 -1 
The solution vector x is:
2 3 -1 

```

---

## Solution of Non-Linear Equations

### Bisection Method
#### Bisection Method Theory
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
#### Bisection Method Code
```cpp
#include<iostream>
#include<cmath>
#include<vector>
using namespace std;

// Global vector to store coefficients
// P(x) = c[0]x^n + c[1]x^{n-1} + ... + c[n]
vector<double> coeffs;
int degree;

// Evaluate polynomial using Horner's Method
double func(double x) {
    double res = coeffs[0];
    for (int i = 1; i <= degree; i++)
        res = res * x + coeffs[i];
    return res;
}

void bisection(double a, double b, double tol) {
    if (func(a) * func(b) >= 0) {
        cout << "You have not assumed right a and b\n";
        return;
    }

    double c = a;
    while ((b-a) >= tol) {
        // Find middle point
        c = (a+b)/2;

        // Check if middle point is root
        if (func(c) == 0.0)
            break;

        // Decide the side to repeat the steps
        else if (func(c)*func(a) < 0)
            b = c;
        else
            a = c;
    }
    cout << "The value of root is : " << c << endl;
}

int main() {
    // Input Degree
    cout << "Enter degree of polynomial: ";
    cin >> degree;
    
    coeffs.resize(degree + 1);
    cout << "Enter " << degree + 1 << " coefficients: ";
    for(int i=0; i<=degree; i++) {
        cin >> coeffs[i];
    }

    double a, b, tol;
    cout << "Enter initial guess (a b) and tolerance: ";
    cin >> a >> b >> tol;
    
    bisection(a, b, tol);
    return 0;
}
```
#### Bisection Method Input
```
3
1 0 -1 -1
1 2 0.0001
```
#### Bisection Method Output
```
The value of root is : 1.32477
```

### False Position Method
#### False Position Theory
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
#### False Position Code
```cpp
#include<iostream>
#include<cmath>
#include<vector>
using namespace std;

// Global vector to store coefficients
// P(x) = c[0]x^n + c[1]x^{n-1} + ... + c[n]
vector<double> coeffs;
int degree;

// Evaluate polynomial using Horner's Method
double func(double x) {
    double res = coeffs[0];
    for (int i = 1; i <= degree; i++)
        res = res * x + coeffs[i];
    return res;
}

void regulaFalsi(double a, double b, double tol) {
    if (func(a) * func(b) >= 0) {
        cout << "You have not assumed right a and b\n";
        return;
    }

    double c = a;
    for (int i=0; i < 10000; i++) {
        // Find the point that touches x axis
        c = (a*func(b) - b*func(a))/ (func(b) - func(a));

        // Check if the above found point is root
        if (std::abs(func(c)) < tol)
            break;

        // Decide the side to repeat the steps
        else if (func(c)*func(a) < 0)
            b = c;
        else
            a = c;
    }
    cout << "The value of root is : " << c << endl;
}

int main() {
    // Input Degree
    cout << "Enter degree of polynomial: ";
    cin >> degree;
    
    coeffs.resize(degree + 1);
    cout << "Enter " << degree + 1 << " coefficients: ";
    for(int i=0; i<=degree; i++) {
        cin >> coeffs[i];
    }

    double a, b, tol;
    cout << "Enter initial guess (a b) and tolerance: ";
    cin >> a >> b >> tol;
    
    regulaFalsi(a, b, tol);
    return 0;
}
```
#### False Position Input
```
3
1 0 -1 -1
1 2 0.0001
```
#### False Position Output
```
The value of root is : 1.32472
```

### Newton-Raphson Method
#### Newton-Raphson Theory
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
#### Newton-Raphson Code
```cpp
#include<iostream>
#include<cmath>
#include<vector>
using namespace std;

// Global vector to store coefficients
vector<double> coeffs;
int degree;

// Evaluate polynomial using Horner's Method
double func(double x) {
    double res = coeffs[0];
    for (int i = 1; i <= degree; i++)
        res = res * x + coeffs[i];
    return res;
}

// Evaluate derivative of polynomial
double derivFunc(double x) {
    // P'(x) = n*c[0]x^{n-1} + (n-1)*c[1]x^{n-2} + ... + 1*c[n-1]
    double res = coeffs[0] * degree;
    for (int i = 1; i < degree; i++)
       res = res * x + coeffs[i] * (degree - i);
    return res;
}

void newtonRaphson(double x, double tol) {
    double h = func(x) / derivFunc(x);
    while (abs(h) >= tol) {
        h = func(x) / derivFunc(x);
        
        // x(i+1) = x(i) - f(x) / f'(x)
        x = x - h;
    }
    cout << "The value of the root is : " << x << endl;
}

int main() {
    // Input Degree
    cout << "Enter degree of polynomial: ";
    cin >> degree;
    
    coeffs.resize(degree + 1);
    cout << "Enter " << degree + 1 << " coefficients: ";
    for(int i=0; i<=degree; i++) {
        cin >> coeffs[i];
    }

    double x0, tol;
    cout << "Enter initial guess and tolerance: ";
    cin >> x0 >> tol;
    
    newtonRaphson(x0, tol);
    return 0;
}
```
#### Newton-Raphson Input
```
3
1 0 -1 -1
1.5 0.0001
```
#### Newton-Raphson Output
```
The value of the root is : 1.32472
```

### Secant Method
#### Secant Method Theory
## Theory
The Secant Method is a root-finding algorithm that uses a succession of roots of secant lines to better approximate a root of a function $f$. It can be thought of as a finite-difference approximation of Newton's method.

### Formula
$$ x_{n+1} = x_n - f(x_n) \cdot \frac{x_n - x_{n-1}}{f(x_n) - f(x_{n-1})} $$

### Algorithm
1. Choose two initial points $x_0$ and $x_1$.
2. Calculate $x_2$ using the formula.
3. If $|x_2 - x_1| < \text{tolerance}$, stop.
4. Update $x_0 = x_1$ and $x_1 = x_2$.
5. Repeat.

## Comparison
It does not require the calculation of derivatives, which is an advantage over Newton-Raphson. Its convergence is superlinear (order approx 1.618).
#### Secant Method Code
```cpp
#include<iostream>
#include<cmath>
#include<vector>
using namespace std;

// Global vector to store coefficients
// P(x) = c[0]x^n + c[1]x^{n-1} + ... + c[n]
vector<double> coeffs;
int degree;

// Evaluate polynomial using Horner's Method
double func(double x) {
    double res = coeffs[0];
    for (int i = 1; i <= degree; i++)
        res = res * x + coeffs[i];
    return res;
}

void secant(double x1, double x2, double tol) {
    double n = 0, xm, x0, c;
    if (func(x1) * func(x2) < 0) {
        do {
            // calculate the intermediate value
            x0 = (x1 * func(x2) - x2 * func(x1)) / (func(x2) - func(x1));

            // check if x0 is root of equation or not
            c = func(x1) * func(x0);

            // update the value of interval
            x1 = x2;
            x2 = x0;

            n++;

            if (c == 0)
                break;
            xm = (x1 * func(x2) - x2 * func(x1)) / (func(x2) - func(x1));
            
        } while (abs(xm - x0) >= tol);      

        cout << "Root of the given equation=" << x0 << endl;
        cout << "No. of iterations = " << n << endl;
    } else
        cout << "Can not find a root in the given interval";
}

int main() {
    // Input Degree
    cout << "Enter degree of polynomial: ";
    cin >> degree;
    
    coeffs.resize(degree + 1);
    cout << "Enter " << degree + 1 << " coefficients: ";
    for(int i=0; i<=degree; i++) {
        cin >> coeffs[i];
    }

    double a, b, tol;
    cout << "Enter initial points (a b) and tolerance: ";
    cin >> a >> b >> tol;
    
    secant(a, b, tol);
    return 0;
}
```
#### Secant Method Input
```
3
1 0 -1 -1
1 2 0.0001
```
#### Secant Method Output
```
Root of the given equation=1.32472
No. of iterations = 4
```

---

## Interpolation and Approximation

### Newton Forward Interpolation
#### Newton Forward Theory
### 1. Newton Forward Difference Method

### Theory

The Newton forward difference formula is best suited for interpolating values near the **beginning** of equally spaced data points. It uses forward differences to construct an interpolating polynomial.

The method is based on the formula:

$$ f(x_p) = f_0 + u\Delta f_0 + \frac{u(u-1)}{2!} \Delta^2 f_0 + \frac{u(u-1)(u-2)}{3!} \Delta^3 f_0 + \dots $$

where:
- $u = \frac{x_p - x_0}{h}$ is the normalized distance from the first point
- $h$ is the constant spacing between data points
- $\Delta^n f_0$ represents the nth forward difference at the first point

### Forward Difference Operator

The forward difference operator $\Delta$ is defined as:
- $\Delta f(x) = f(x + h) - f(x)$
- $\Delta^2 f(x) = \Delta[\Delta f(x)] = \Delta f(x + h) - \Delta f(x)$
- And so on for higher orders

### When to Use

- Data points are **equally spaced**
- Interpolation point is near the **beginning** of the data range
- Small values of $u$ (close to 0) for better accuracy
#### Newton Forward Code
```cpp
#include <bits/stdc++.h>
using namespace std;

double factorial(int n)
{
    double fact = 1.0;
    for (int i = 2; i <= n; ++i)
        fact *= i;
    return fact;
}

double calculate_u_term_forward(double u, int k)
{
    double temp = 1.0;
    for (int i = 0; i < k; ++i)
        temp *= (u - i);
    return temp;
}

void printDifferenceTable(vector<vector<double>> &diff, int n, ofstream &out)
{
    out << "\nForward Difference Table:\n";
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= n - i - 1; j++)
            out << setw(10) << diff[i][j];
        out << endl;
    }
}

int main()
{
    ifstream in("input.txt");
    ofstream out("output.txt");
    
    int n;
    in >> n;
    if (n < 2)
    {
        out << "At least two data points are required.\n";
        in.close();
        out.close();
        return 1;
    }
    vector<double> x(n), f(n);
    for (int i = 0; i < n; i++)
        in >> x[i];
    for (int i = 0; i < n; i++)
        in >> f[i];
    
    vector<vector<double>> diff(n, vector<double>(n, 0.0));
    for (int i = 0; i < n; i++)
        diff[i][0] = f[i];
    for (int j = 1; j < n; j++)
        for (int i = 0; i < n - j; i++)
            diff[i][j] = diff[i + 1][j - 1] - diff[i][j - 1];
    
    printDifferenceTable(diff, n, out);
    
    double xp;
    in >> xp;
    double h = x[1] - x[0];
    if (h == 0)
    {
        out << "First two x values are the same.\n";
        in.close();
        out.close();
        return 1;
    }
    double u = (xp - x[0]) / h;
    double result = f[0];
    for (int i = 1; i < n; i++)
        result += (calculate_u_term_forward(u, i) / factorial(i)) * diff[0][i];
    
    out << "\nInterpolated value f(" << xp << ") = " << result << endl;
    
    char choice;
    in >> choice;
    if (choice == 'y' || choice == 'Y')
    {
        double fn1;
        in >> fn1;
        double delta_np1 = fn1 - diff[0][n - 1];
        double error = (calculate_u_term_forward(u, n) / factorial(n + 1)) * delta_np1;
        out << "Estimated truncation error = " << error << endl;
    }
    out << "\nProgram Ended\n";
    
    in.close();
    out.close();
    return 0;
}
```
#### Newton Forward Input
```
5
0 1 2 3 4
1 2.718 7.389 20.086 54.598
1.5
n
```
#### Newton Forward Output
```

Forward Difference Table:
         1     1.718     2.953     5.073     8.716
     2.718     4.671     8.026    13.789
     7.389    12.697    21.815
    20.086    34.512
    54.598

Interpolated value f(1.5) = 4.57159

Program Ended

```

### Newton Backward Interpolation
#### Newton Backward Theory
### 2. Newton Backward Difference Method

### Theory

The Newton backward difference formula is best suited for interpolating values near the **end** of equally spaced data points. It uses backward differences to construct the interpolating polynomial.

The method is based on the formula:

$$ f(x_p) = f_n + u\nabla f_n + \frac{u(u+1)}{2!} \nabla^2 f_n + \dots $$

where:
- $u = \frac{x_p - x_{n-1}}{h}$ is the normalized distance from the last point
- $h$ is the constant spacing between data points
- $\nabla^n f_n$ represents the nth backward difference at the last point

### Backward Difference Operator

The backward difference operator $\nabla$ is defined as:
- $\nabla f(x) = f(x) - f(x - h)$
- $\nabla^2 f(x) = \nabla[\nabla f(x)] = \nabla f(x) - \nabla f(x - h)$
- And so on for higher orders

### When to Use

- Data points are **equally spaced**
- Interpolation point is near the **end** of the data range
- Small absolute values of $u$ (close to 0) for better accuracy
#### Newton Backward Code
```cpp
#include <bits/stdc++.h>
using namespace std;

double factorial(int n)
{
    double fact = 1.0;
    for (int i = 2; i <= n; ++i)
        fact *= i;
    return fact;
}

double calculate_u_term_backward(double u, int k)
{
    double temp = 1;
    for (int i = 0; i < k; i++)
        temp *= (u + i);
    return temp;
}

void printDifferenceTable(vector<vector<double>> &diff, int n, ofstream &out)
{
    out << "\nBackward Difference Table:\n";
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= i; j++)
            out << setw(10) << diff[i][j];
        out << endl;
    }
}

int main()
{
    ifstream in("input.txt");
    ofstream out("output.txt");
    
    int n;
    in >> n;
    if (n < 2)
    {
        out << "At least two data points are required.\n";
        in.close();
        out.close();
        return 1;
    }
    vector<double> x(n), f(n);
    for (int i = 0; i < n; i++)
        in >> x[i];
    for (int i = 0; i < n; i++)
        in >> f[i];
    
    vector<vector<double>> diff(n, vector<double>(n));
    for (int i = 0; i < n; i++)
        diff[i][0] = f[i];
    for (int j = 1; j < n; j++)
        for (int i = n - 1; i >= j; i--)
            diff[i][j] = diff[i][j - 1] - diff[i - 1][j - 1];
    
    printDifferenceTable(diff, n, out);
    
    double xp;
    in >> xp;
    double h = x[1] - x[0];
    if (h == 0)
    {
        out << "First two x values are the same.\n";
        in.close();
        out.close();
        return 1;
    }
    double u = (xp - x[n - 1]) / h;
    double result = f[n - 1];
    for (int i = 1; i < n; ++i)
        result += (calculate_u_term_backward(u, i) / factorial(i)) * diff[n - 1][i];
    
    out << "\nInterpolated value f(" << xp << ") = " << result << endl;
    
    char choice;
    in >> choice;
    if (choice == 'y' || choice == 'Y')
    {
        double xn1, fn1;
        in >> xn1 >> fn1;
        double lastDiv = fn1;
        for (int i = n - 1; i >= 0; --i)
            lastDiv = (lastDiv - diff[i][n - 1 - i]) / (xn1 - x[i]);
        double product = 1.0;
        for (int i = n - 1; i >= 0; --i)
            product *= (xp - x[i]);
        double Rn = lastDiv * product;
        out << "Estimated truncation error using extra point = " << Rn << endl;
    }
    out << "\nProgram Ended";
    
    in.close();
    out.close();
    return 0;
}
```
#### Newton Backward Input
```
5
0 1 2 3 4
1 2.718 7.389 20.086 54.598
2.5
n
```
#### Newton Backward Output
```

Backward Difference Table:
         1
     2.718     1.718
     7.389     4.671     2.953
    20.086    12.697     8.026     5.073
    54.598    34.512    21.815    13.789     8.716

Interpolated value f(2.5) = 12.0767

Program Ended
```

### Newton Divided Interpolation
#### Newton Divided Theory
### 3. Newton Divided Difference Method

### Theory

The Newton divided difference method is the most general interpolation technique and works with **unequally spaced** data points. It constructs a polynomial using divided differences.

The interpolating polynomial is:

$$ P(X) = f[x_0] + f[x_0,x_1](X-x_0) + f[x_0,x_1,x_2](X-x_0)(X-x_1) + \dots $$

where $f[x_0,x_1,\dots,x_n]$ represents the nth order divided difference.

### Divided Difference Definition

Divided differences are defined recursively:
- Zero-order: $f[x_i] = f(x_i)$
- First-order: $f[x_i,x_{i+1}] = \frac{f[x_{i+1}] - f[x_i]}{x_{i+1} - x_i}$
- nth-order: $f[x_i,\dots,x_{i+n}] = \frac{f[x_{i+1},\dots,x_{i+n}] - f[x_i,\dots,x_{i+n-1}]}{x_{i+n} - x_i}$

### When to Use

- Data points are **unequally spaced**
- Most flexible and general-purpose method
- Works for any configuration of data points
#### Newton Divided Code
```cpp
#include <bits/stdc++.h>
using namespace std;

void buildDividedDifferenceTable(vector<vector<double>> &table, vector<double> &x, int n)
{
    for (int col = 1; col < n; col++)
    {
        for (int row = 0; row < n - col; row++)
        {
            table[row][col] =
                (table[row + 1][col - 1] - table[row][col - 1]) / (x[row + col] - x[row]);
        }
    }
}

double newtonDividedInterpolation(vector<vector<double>> &table, vector<double> &x, double X, int n)
{
    double sum = table[0][0]; 
    double product = 1.0;
    for (int i = 1; i < n; i++)
    {
        product = product * (X - x[i - 1]);
        sum = sum + product * table[0][i];
    }
    return sum;
}

int main()
{
    ifstream in("input.txt");
    ofstream out("output.txt");
    
    int n;
    in >> n;
    vector<double> x(n), y(n);
    vector<vector<double>> table(n, vector<double>(n, 0.0));
    
    for (int i = 0; i < n; i++)
        in >> x[i];
    for (int i = 0; i < n; i++)
    {
        in >> y[i];
        table[i][0] = y[i]; 
    }
    buildDividedDifferenceTable(table, x, n);
    
    out << "\n\nDIVIDED DIFFERENCE TABLE:\n";
    for (int i = 0; i < n; i++)
    {
        out << setw(10) << x[i];
        for (int j = 0; j < n - i; j++)
            out << setw(12) << table[i][j];
        out << endl;
    }
    double X;
    in >> X;
    double result = newtonDividedInterpolation(table, x, X, n);
    out << "\nInterpolated value at X = " << X << " is: " << result << endl;
    
    in.close();
    out.close();
    return 0;
}
```
#### Newton Divided Input
```
4
1 2 3 4
1 4 9 16
2.5
```
#### Newton Divided Output
```

DIVIDED DIFFERENCE TABLE:
         1           1           3           1           0
         2           4           5           1
         3           9           7
         4          16

Interpolated value at X = 2.5 is: 6.25

```

---

## Numerical Integration

### Simpson' Method
#### Simpson' Method Theory
# Simpson's Integration Rules

## Theory
Simpson's rules are numerical integration techniques used to approximate the definite integral of a function. These methods work by dividing the interval into subintervals and approximating the function with polynomial curves.

## Simpson's 1/3 Rule

### Theory
Simpson's 1/3 Rule approximates the function using quadratic polynomials over pairs of subintervals. It requires an even number of subintervals.

### Formula
$$ I \approx \frac{h}{3} [ (y_0 + y_n) + 4(\text{odd sum}) + 2(\text{even sum}) ] $$

## Simpson's 3/8 Rule

### Theory
Simpson's 3/8 Rule approximates the function using cubic polynomials over triplets of subintervals. It requires that n be a multiple of 3.

### Formula
$$ I \approx \frac{3h}{8} [ (y_0 + y_n) + 3(\text{non-multiples of 3}) + 2(\text{multiples of 3}) ] $$
#### Simpson' Method Code
```cpp
#include <bits/stdc++.h>
using namespace std;

double f(double x)
{
    return pow(x, 5) + 4 * pow(x, 4) + 1;
}

double F(double x)
{
    return pow(x, 6) / 6.0 + (4 * pow(x, 5)) / 5.0 + x;
}

int main()
{
    ifstream in("input.txt");
    ofstream out("output.txt");

    if (!in.is_open())
    {
        cerr << "Error: Cannot open input.txt" << endl;
        return 1;
    }

    double L, U;
    int n, choice;

    in >> choice;
    in >> L >> U >> n;

    double h = (U - L) / n;
    vector<double> y(n + 1);
    for (int i = 0; i <= n; i++)
        y[i] = f(L + i * h);

    double Inum = 0;
    if (choice == 1)
    {

        for (int i = 0; i <= n; i++)
        {
            if (i == 0 || i == n)
                Inum += y[i];
            else if (i % 2 == 0)
                Inum += 2 * y[i];
            else
                Inum += 4 * y[i];
        }
        Inum *= h / 3.0;
        out << "Integral (Simpson's 1/3 Rule) = ";
    }
    else if (choice == 2)
    {
        for (int i = 0; i <= n; i++)
        {
            if (i == 0 || i == n)
                Inum += y[i];
            else if (i % 3 == 0)
                Inum += 2 * y[i];
            else
                Inum += 3 * y[i];
        }
        Inum *= 3 * h / 8.0;
        out << "Integral (Simpson's 3/8 Rule) = ";
    }

    double Iexact = F(U) - F(L);
    double relative_error = fabs(Iexact - Inum) / fabs(Iexact);
    out << fixed << setprecision(6) << Inum << endl;
    out << "Exact Integral = " << Iexact << endl;
    out << "Relative Error = " << relative_error << endl;
    
    // ... [Second case for handling multiple inputs if needed] ...
    
    in.close();
    out.close();
    return 0;
}
```
#### Simpson' Method Input
```
(Empty or Invalid Input in Project File)
```
#### Simpson' Method Output
```
0.000000
Exact Integral = -0.000000
Relative Error = 1.000000
0.000000
Exact Integral = -0.000000
Relative Error = 1.000000
```

---

## Numerical Differentiation

### Differentiation
#### Differentiation Theory
# Numerical Differentiation using Finite Differences

## Theory
Numerical differentiation is used to approximate derivatives of a function when only discrete data points are available. The method uses Newton's forward and backward difference formulas derived from finite difference tables.

### Forward Difference Method
Used when the point of interest is near the beginning of the data range.

### Backward Difference Method
Used when the point of interest is near the end of the data range.

### Key Considerations
- Equally spaced data: The formulas require constant spacing h between consecutive x values.
- Choice of method: Use forward differences for points near the start and backward differences for points near the end of the data range.
#### Differentiation Code
```cpp
#include <bits/stdc++.h>
using namespace std;

int main()
{
    ifstream in("input.txt");
    ofstream out("output.txt");
    
    int n;
    in >> n;
    vector<double> x(n), y(n);
    for (int i = 0; i < n; i++)
        in >> x[i];
    for (int i = 0; i < n; i++)
        in >> y[i];
    
    vector<vector<double>> diff(n, vector<double>(n));
    for (int i = 0; i < n; i++)
        diff[i][0] = y[i];
    for (int j = 1; j < n; j++)
        for (int i = 0; i < n - j; i++)
            diff[i][j] = diff[i + 1][j - 1] - diff[i][j - 1];
    
    double h = x[1] - x[0];
    int choice;
    in >> choice;
    double p;
    in >> p;
    
    out << fixed << setprecision(6);
    if (choice == 1)
    {
        double u = (p - x[0]) / h;
        double d1 = 0, d2 = 0;
        double u1 = 1, f1 = 1;
        double u2 = 0, f2 = 1;
        for (int i = 1; i < n; i++)
        {
            if (i > 1)
            {
                u1 *= (u - (i - 2));
                f1 *= (i - 1);
            }
            d1 += u1 * diff[0][i] / f1;
        }
        for (int i = 2; i < n; i++)
        {
            if (i == 2)
                u2 = 1;
            else
                u2 *= (u - (i - 3));
            f2 *= (i - 2);
            d2 += u2 * diff[0][i] / f2;
        }
        d1 /= h;
        d2 /= h * h;
        out << "Forward First Derivative = " << d1 << "\n";
        out << "Forward Second Derivative = " << d2 << "\n";
    }
    else
    {
        // Backward logic...
        double u = (p - x[n - 1]) / h;
        double d1 = 0, d2 = 0;
        double u1 = 1, f1 = 1;
        double u2 = 0, f2 = 1;
        for (int i = 1; i < n; i++)
        {
            if (i > 1)
            {
                u1 *= (u + (i - 2));
                f1 *= (i - 1);
            }
            d1 += u1 * diff[n - i - 1][i] / f1;
        }
        for (int i = 2; i < n; i++)
        {
            if (i == 2)
                u2 = 1;
            else
                u2 *= (u + (i - 3));
            f2 *= (i - 2);
            d2 += u2 * diff[n - i - 1][i] / f2;
        }
        d1 /= h;
        d2 /= h * h;
        out << "Backward First Derivative = " << d1 << "\n";
        out << "Backward Second Derivative = " << d2 << "\n";
    }
    
    in.close();
    out.close();
    return 0;
}
```
#### Differentiation Input
```
5
0 1 2 3 4
0 1 8 27 64
1
2
```
#### Differentiation Output
```
Forward First Derivative = 19.000000
Forward Second Derivative = nan
```

---

## Curve Fitting (Regression)

### Linear Regression
#### Linear Regression Theory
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
The coefficients $a$ and $b$ are determined using the **Ordinary Least Squares (OLS)** method.
#### Linear Regression Code
```cpp
#include <bits/stdc++.h>
using namespace std;

int main()
{
    ifstream in("input.txt");
    ofstream out("output.txt");
    
    int n;
    in >> n;
    if (n < 2)
    {
        out << "Error: At least 2 data points required\n";
        in.close();
        out.close();
        return 1;
    }
    vector<double> x(n), y(n);
    for (int i = 0; i < n; i++)
        in >> x[i] >> y[i];
    
    double sx = 0, sy = 0, sxx = 0, sxy = 0;
    for (int i = 0; i < n; i++)
    {
        sx += x[i];
        sy += y[i];
        sxx += x[i] * x[i];
        sxy += x[i] * y[i];
    }
    double denominator = n * sxx - sx * sx;
    double b = (n * sxy - sx * sy) / denominator;
    double a = (sy - b * sx) / n;
    
    out << fixed << setprecision(4);
    out << "y = " << a << " + " << b << "x\n";
    
    in.close();
    out.close();
    return 0;
}
```
#### Linear Regression Input
```
5
1 2.1
2 3.9
3 6.2
4 7.8
5 10.1
```
#### Linear Regression Output
```
y = 0.0500 + 1.9900x

```

### Polynomial Regression
#### Polynomial Regression Theory
## Theory
Polynomial Regression is an extension of linear regression where the relationship between the independent variable $x$ and the dependent variable $y$ is modeled as an $m$-th degree polynomial.

The polynomial regression equation has the form:
$$y = a_0 + a_1x + a_2x^2 + a_3x^3 + ... + a_mx^m$$

where:
- $a_0, a_1, a_2, ..., a_m$ are the polynomial coefficients
- $m$ is the degree of the polynomial
- At least $n \geq m + 1$ data points are required

### Algorithm
1. Collect $n$ data points $(x_i, y_i)$.
2. Calculate power sums $S_k$ and $T_r$.
3. Construct the system of normal equations.
4. Solve the system using Gaussian Elimination with Partial Pivoting.
5. The polynomial regression equation is obtained with the calculated coefficients.
#### Polynomial Regression Code
```cpp
#include <bits/stdc++.h>
using namespace std;

int main()
{
    ifstream in("input.txt");
    ofstream out("output.txt");
    
    int n, m;
    in >> n >> m;
    vector<double> x(n), y(n);
    for (int i = 0; i < n; i++)
        in >> x[i] >> y[i];
    
    if (n < m + 1)
    {
        out << "Error: need at least " << (m + 1) << " data points for degree " << m << "\n";
        in.close();
        out.close();
        return 1;
    }
    int maxPow = 2 * m;
    vector<double> S(maxPow + 1, 0.0);
    vector<double> T(m + 1, 0.0);
    for (int i = 0; i < n; ++i)
    {
        double xp = 1.0;
        for (int k = 0; k <= maxPow; ++k)
        {
            S[k] += xp;
            xp *= x[i];
        }
        xp = 1.0;
        for (int r = 0; r <= m; ++r)
        {
            T[r] += xp * y[i];
            xp *= x[i];
        }
    }
    vector<vector<double>> a(m + 1, vector<double>(m + 2, 0.0));
    for (int r = 0; r <= m; ++r)
    {
        for (int c = 0; c <= m; ++c)
            a[r][c] = S[r + c];
    }
    for (int r = 0; r <= m; ++r)
        a[r][m + 1] = T[r];
    
    for (int i = 0; i <= m; i++)
    {
        int maxRow = i;
        double maxAbs = fabs(a[i][i]);
        for (int k = i + 1; k <= m; ++k)
        {
            double val = fabs(a[k][i]);
            if (val > maxAbs)
            {
                maxAbs = val;
                maxRow = k;
            }
        }
        if (maxRow != i)
            swap(a[maxRow], a[i]);
        for (int k = i + 1; k <= m; k++)
        {
            double t = a[k][i] / a[i][i];
            for (int j = i; j <= m + 1; j++)
                a[k][j] -= t * a[i][j];
        }
    }
    vector<double> A(m + 1);
    for (int i = m; i >= 0; i--)
    {
        A[i] = a[i][m + 1];
        for (int j = i + 1; j <= m; j++)
            A[i] -= a[i][j] * A[j];
        A[i] /= a[i][i];
    }
    out << "\nPolynomial regression coefficients:\n";
    for (int i = 0; i <= m; i++)
        out << "a" << i << " = " << A[i] << endl;
    
    in.close();
    out.close();
    return 0;
}
```
#### Polynomial Regression Input
```
5 2
1 2.1
2 7.9
3 18.2
4 33.8
5 54.1
```
#### Polynomial Regression Output
```

Polynomial regression coefficients:
a0 = 1.4
a1 = -1.71
a2 = 2.45

```

### Power Regression
#### Power Regression Theory
## Theory
Power Regression is a nonlinear regression method used to model relationships where the dependent variable $y$ varies as a power of the independent variable $x$.

The power regression equation has the form:
$$y = a \cdot x^b$$

where:
- $a$ is the coefficient (scale factor)
- $b$ is the exponent (power parameter)

### Algorithm
1. Collect $n$ data points $(x_i, y_i)$.
2. **Linearize** the power equation by taking the natural logarithm: $\ln(y) = \ln(a) + b \cdot \ln(x)$.
3. Perform linear regression on $\ln(x)$ and $\ln(y)$.
4. Calculate exponent $b$ and coefficient $a = e^A$.
#### Power Regression Code
```cpp
#include <bits/stdc++.h>
using namespace std;

int main()
{
    ifstream in("input.txt");
    ofstream out("output.txt");
    
    int n;
    in >> n;
    vector<double> x(n), y(n);
    for (int i = 0; i < n; i++)
        in >> x[i] >> y[i];
    
    double sx = 0, sy = 0, sxx = 0, sxy = 0;
    for (int i = 0; i < n; i++)
    {
        double X = log(x[i]);
        double Y = log(y[i]);
        sx += X;
        sy += Y;
        sxx += X * X;
        sxy += X * Y;
    }
    double b = (n * sxy - sx * sy) / (n * sxx - sx * sx);
    double a = exp((sy - b * sx) / n);
    
    out << fixed << setprecision(4);
    out << "\nPower regression equation:\n";
    out << "y = " << a << " x^" << b << "\n";
    
    in.close();
    out.close();
    return 0;
}
```
#### Power Regression Input
```
5
1 2.5
2 9.8
3 22.1
4 39.2
5 61.5
```
#### Power Regression Output
```

Power regression equation:
y = 2.4871 x^1.9899

```
