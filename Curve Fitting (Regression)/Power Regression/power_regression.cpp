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