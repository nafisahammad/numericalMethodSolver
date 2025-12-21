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
