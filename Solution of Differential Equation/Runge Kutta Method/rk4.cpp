#include <bits/stdc++.h>
using namespace std;

double f(double x, double y)
{
    return 2 * x + 1;
}

int main()
{
    ifstream in("input.txt");
    ofstream out("output.txt");
    
    double x0, xn, y0, h;
    in >> x0 >> xn >> y0 >> h;
    double x = x0, y = y0;
    
    out << fixed << setprecision(3);
    out << x << " " << y << "\n";
    while (x < xn)
    {
        double k1 = h * f(x, y);
        double k2 = h * f(x + h * 0.5, y + k1 * 0.5);
        double k3 = h * f(x + h * 0.5, y + k2 * 0.5);
        double k4 = h * f(x + h, y + k3);
        y = y + (k1 + 2 * k2 + 2 * k3 + k4) / 6;
        x = x + h;
        out << x << " " << y << "\n";
    }
    
    in.close();
    out.close();
    return 0;
}