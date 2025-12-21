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
    for (int i = 0; i < n; i++)
    {
        for (int k = i; k < n; k++)
        {
            double sum = 0;
            for (int j = 0; j < i; j++)
                sum += l[i][j] * u[j][k];
            u[i][k] = a[i][k] - sum;
        }
        for (int k = i; k < n; k++)
        {
            if (k == i)
                l[i][i] = 1;
            else
            {
                double sum = 0;
                for (int j = 0; j < i; j++)
                    sum += l[k][j] * u[j][i];
                l[k][i] = (a[k][i] - sum) / u[i][i];
            }
        }
    }
    vector<double> y(n);
    for (int i = 0; i < n; i++)
    {
        double sum = 0;
        for (int j = 0; j < i; j++)
            sum += l[i][j] * y[j];
        y[i] = b[i] - sum;
    }
    vector<double> x(n);
    for (int i = n - 1; i >= 0; i--)
    {
        double sum = 0;
        for (int j = i + 1; j < n; j++)
            sum += u[i][j] * x[j];

        if (y[i] == 0 && u[i][i] == 0)
        {
            out << "Infinite Solution\n";
            return;
        }
        else if (y[i] != 0 && u[i][i] == 0)
        {
            out << "No Solution\n";
            return;
        }
        else
            x[i] = (y[i] - sum) / u[i][i];
    }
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