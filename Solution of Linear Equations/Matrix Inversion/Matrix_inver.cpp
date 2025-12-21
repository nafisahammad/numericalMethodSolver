#include <bits/stdc++.h>
using namespace std;

void getCofactor(vector<vector<double>> &a, vector<vector<double>> &temp,
                 int p, int q, int n)
{
    int i = 0, j = 0;
    for (int row = 0; row < n; row++)
    {
        for (int col = 0; col < n; col++)
        {
            if (row != p && col != q)
            {
                temp[i][j++] = a[row][col];
                if (j == n - 1)
                    i++, j = 0;
            }
        }
    }
}

double determinant(vector<vector<double>> &a, int n)
{
    if (n == 1)
        return a[0][0];
    vector<vector<double>> temp(n, vector<double>(n));
    double det = 0;
    int sign = 1;
    for (int f = 0; f < n; f++)
    {
        getCofactor(a, temp, 0, f, n);
        det += sign * a[0][f] * determinant(temp, n - 1);
        sign = -sign;
    }
    return det;
}

void adjoint(vector<vector<double>> &a, vector<vector<double>> &adj, int n)
{
    if (n == 1)
    {
        adj[0][0] = 1;
        return;
    }
    int sign = 1;
    vector<vector<double>> temp(n, vector<double>(n));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            getCofactor(a, temp, i, j, n);
            sign = ((i + j) % 2 == 0) ? 1 : -1;
            adj[j][i] = sign * determinant(temp, n - 1);
        }
    }
}

int main()
{
    ifstream in("input.txt");
    ofstream out("output.txt");
    
    int n;
    in >> n;
    vector<vector<double>> a(n, vector<double>(n));
    vector<double> b(n);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            in >> a[i][j];
    for (int i = 0; i < n; i++)
        in >> b[i];
    
    double det = determinant(a, n);
    if (det == 0)
    {
        out << "The matrix is singular and cannot be inverted.\n";
        in.close();
        out.close();
        return 0;
    }
    vector<vector<double>> adj(n, vector<double>(n));
    adjoint(a, adj, n);
    vector<vector<double>> inv(n, vector<double>(n));
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            inv[i][j] = adj[i][j] / det;
    
    out << "The inverse of the matrix is:\n";
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
            out << inv[i][j] << " ";
        out << "\n";
    }
    vector<double> x(n, 0);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            x[i] += inv[i][j] * b[j];
    
    out << "The solution vector x is:\n";
    for (int i = 0; i < n; i++)
        out << x[i] << " ";
    out << "\n";
    
    in.close();
    out.close();
    return 0;
}