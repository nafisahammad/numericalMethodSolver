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
