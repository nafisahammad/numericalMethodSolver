#include <bits/stdc++.h>
using namespace std;

void buildDividedDifferenceTable(vector<vector<double>> &table, vector<double> &x, int n)
{
    for (int col = 1; col < n; col++)
    {
        for (int row = 0; row < n - col; row++)
        {
            table[row][col] =
                (table[row + 1][col - 1] - table[row][col - 1]) / (x[row + col] - x[row]);
        }
    }
}

double newtonDividedInterpolation(vector<vector<double>> &table, vector<double> &x, double X, int n)
{
    double sum = table[0][0]; 
    double product = 1.0;
    for (int i = 1; i < n; i++)
    {
        product = product * (X - x[i - 1]);
        sum = sum + product * table[0][i];
    }
    return sum;
}

int main()
{
    ifstream in("input.txt");
    ofstream out("output.txt");
    
    int n;
    in >> n;
    vector<double> x(n), y(n);
    vector<vector<double>> table(n, vector<double>(n, 0.0));
    
    for (int i = 0; i < n; i++)
        in >> x[i];
    for (int i = 0; i < n; i++)
    {
        in >> y[i];
        table[i][0] = y[i]; 
    }
    buildDividedDifferenceTable(table, x, n);
    
    out << "\n\nDIVIDED DIFFERENCE TABLE:\n";
    for (int i = 0; i < n; i++)
    {
        out << setw(10) << x[i];
        for (int j = 0; j < n - i; j++)
            out << setw(12) << table[i][j];
        out << endl;
    }
    double X;
    in >> X;
    double result = newtonDividedInterpolation(table, x, X, n);
    out << "\nInterpolated value at X = " << X << " is: " << result << endl;
    
    in.close();
    out.close();
    return 0;
}