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