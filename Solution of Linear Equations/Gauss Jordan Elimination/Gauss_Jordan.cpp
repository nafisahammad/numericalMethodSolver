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
    bool inconsistent = false;
    int rank = 0;
    for (int i = 0; i < n; ++i)
    {
        bool notzerorow = false;
        for (int j = 0; j < n; ++j)
        {
            if (fabs(a[i][j]) > EPS)
            {
                notzerorow = true;
                break;
            }
        }
        if (notzerorow)
        {
            ++rank;
        }
        else if (fabs(a[i][n]) > EPS)
        {
            inconsistent = true;
        }
    }
    if (inconsistent)
    {
        out << "No Solution\n";
        return;
    }
    if (rank < n)
    {
        out << "Infinite Solution\n";
        return;
    }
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