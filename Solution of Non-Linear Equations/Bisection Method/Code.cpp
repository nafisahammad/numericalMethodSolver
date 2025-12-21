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
