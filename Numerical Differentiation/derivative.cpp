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