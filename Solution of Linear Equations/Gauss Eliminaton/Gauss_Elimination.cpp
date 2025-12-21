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