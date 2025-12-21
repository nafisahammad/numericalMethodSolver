#include <bits/stdc++.h>
using namespace std;

double factorial(int n)
{
    double fact = 1.0;
    for (int i = 2; i <= n; ++i)
        fact *= i;
    return fact;
}

double calculate_u_term_backward(double u, int k)
{
    double temp = 1;
    for (int i = 0; i < k; i++)
        temp *= (u + i);
    return temp;
}

void printDifferenceTable(vector<vector<double>> &diff, int n, ofstream &out)
{
    out << "\nBackward Difference Table:\n";
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= i; j++)
            out << setw(10) << diff[i][j];
        out << endl;
    }
}

int main()
{
    ifstream in("input.txt");
    ofstream out("output.txt");
    
    int n;
    in >> n;
    if (n < 2)
    {
        out << "At least two data points are required.\n";
        in.close();
        out.close();
        return 1;
    }
    vector<double> x(n), f(n);
    for (int i = 0; i < n; i++)
        in >> x[i];
    for (int i = 0; i < n; i++)
        in >> f[i];
    
    vector<vector<double>> diff(n, vector<double>(n));
    for (int i = 0; i < n; i++)
        diff[i][0] = f[i];
    for (int j = 1; j < n; j++)
        for (int i = n - 1; i >= j; i--)
            diff[i][j] = diff[i][j - 1] - diff[i - 1][j - 1];
    
    printDifferenceTable(diff, n, out);
    
    double xp;
    in >> xp;
    double h = x[1] - x[0];
    if (h == 0)
    {
        out << "First two x values are the same.\n";
        in.close();
        out.close();
        return 1;
    }
    double u = (xp - x[n - 1]) / h;
    double result = f[n - 1];
    for (int i = 1; i < n; ++i)
        result += (calculate_u_term_backward(u, i) / factorial(i)) * diff[n - 1][i];
    
    out << "\nInterpolated value f(" << xp << ") = " << result << endl;
    
    char choice;
    in >> choice;
    if (choice == 'y' || choice == 'Y')
    {
        double xn1, fn1;
        in >> xn1 >> fn1;
        double lastDiv = fn1;
        for (int i = n - 1; i >= 0; --i)
            lastDiv = (lastDiv - diff[i][n - 1 - i]) / (xn1 - x[i]);
        double product = 1.0;
        for (int i = n - 1; i >= 0; --i)
            product *= (xp - x[i]);
        double Rn = lastDiv * product;
        out << "Estimated truncation error using extra point = " << Rn << endl;
    }
    out << "\nProgram Ended";
    
    in.close();
    out.close();
    return 0;
}