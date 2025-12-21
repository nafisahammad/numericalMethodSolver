#include <bits/stdc++.h>
using namespace std;

int main()
{
    ifstream in("input.txt");
    ofstream out("output.txt");
    
    int n, m;
    in >> n >> m;
    vector<double> x(n), y(n);
    for (int i = 0; i < n; i++)
        in >> x[i] >> y[i];
    
    if (n < m + 1)
    {
        out << "Error: need at least " << (m + 1) << " data points for degree " << m << "\n";
        in.close();
        out.close();
        return 1;
    }
    int maxPow = 2 * m;
    vector<double> S(maxPow + 1, 0.0);
    vector<double> T(m + 1, 0.0);
    for (int i = 0; i < n; ++i)
    {
        double xp = 1.0;
        for (int k = 0; k <= maxPow; ++k)
        {
            S[k] += xp;
            xp *= x[i];
        }
        xp = 1.0;
        for (int r = 0; r <= m; ++r)
        {
            T[r] += xp * y[i];
            xp *= x[i];
        }
    }
    vector<vector<double>> a(m + 1, vector<double>(m + 2, 0.0));
    for (int r = 0; r <= m; ++r)
    {
        for (int c = 0; c <= m; ++c)
            a[r][c] = S[r + c];
    }
    for (int r = 0; r <= m; ++r)
        a[r][m + 1] = T[r];
    
    for (int i = 0; i <= m; i++)
    {
        int maxRow = i;
        double maxAbs = fabs(a[i][i]);
        for (int k = i + 1; k <= m; ++k)
        {
            double val = fabs(a[k][i]);
            if (val > maxAbs)
            {
                maxAbs = val;
                maxRow = k;
            }
        }
        if (maxRow != i)
            swap(a[maxRow], a[i]);
        for (int k = i + 1; k <= m; k++)
        {
            double t = a[k][i] / a[i][i];
            for (int j = i; j <= m + 1; j++)
                a[k][j] -= t * a[i][j];
        }
    }
    vector<double> A(m + 1);
    for (int i = m; i >= 0; i--)
    {
        A[i] = a[i][m + 1];
        for (int j = i + 1; j <= m; j++)
            A[i] -= a[i][j] * A[j];
        A[i] /= a[i][i];
    }
    out << "\nPolynomial regression coefficients:\n";
    for (int i = 0; i <= m; i++)
        out << "a" << i << " = " << A[i] << endl;
    
    in.close();
    out.close();
    return 0;
}