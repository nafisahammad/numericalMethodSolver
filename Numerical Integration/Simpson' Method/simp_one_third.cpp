#include <bits/stdc++.h>
using namespace std;

double f(double x)
{
    return pow(x, 5) + 4 * pow(x, 4) + 1;
}

double F(double x)
{
    return pow(x, 6) / 6.0 + (4 * pow(x, 5)) / 5.0 + x;
}

int main()
{
    ifstream in("input.txt");
    ofstream out("output.txt");

    if (!in.is_open())
    {
        cerr << "Error: Cannot open input.txt" << endl;
        return 1;
    }

    double L, U;
    int n, choice;

    in >> choice;
    in >> L >> U >> n;

    double h = (U - L) / n;
    vector<double> y(n + 1);
    for (int i = 0; i <= n; i++)
        y[i] = f(L + i * h);

    double Inum = 0;
    if (choice == 1)
    {

        for (int i = 0; i <= n; i++)
        {
            if (i == 0 || i == n)
                Inum += y[i];
            else if (i % 2 == 0)
                Inum += 2 * y[i];
            else
                Inum += 4 * y[i];
        }
        Inum *= h / 3.0;
        out << "Integral (Simpson's 1/3 Rule) = ";
    }
    else if (choice == 2)
    {
        for (int i = 0; i <= n; i++)
        {
            if (i == 0 || i == n)
                Inum += y[i];
            else if (i % 3 == 0)
                Inum += 2 * y[i];
            else
                Inum += 3 * y[i];
        }
        Inum *= 3 * h / 8.0;
        out << "Integral (Simpson's 3/8 Rule) = ";
    }

    double Iexact = F(U) - F(L);
    double relative_error = fabs(Iexact - Inum) / fabs(Iexact);
    out << fixed << setprecision(6) << Inum << endl;
    out << "Exact Integral = " << Iexact << endl;
    out << "Relative Error = " << relative_error << endl;

    in >> choice;
    in >> L >> U >> n;

    h = (U - L) / n;
    y.resize(n + 1);
    for (int i = 0; i <= n; i++)
        y[i] = f(L + i * h);

    Inum = 0;
    if (choice == 1)
    {
        for (int i = 0; i <= n; i++)
        {
            if (i == 0 || i == n)
                Inum += y[i];
            else if (i % 2 == 0)
                Inum += 2 * y[i];
            else
                Inum += 4 * y[i];
        }
        Inum *= h / 3.0;
        out << "\nIntegral (Simpson's 1/3 Rule) = ";
    }
    else if (choice == 2)
    {
        for (int i = 0; i <= n; i++)
        {
            if (i == 0 || i == n)
                Inum += y[i];
            else if (i % 3 == 0)
                Inum += 2 * y[i];
            else
                Inum += 3 * y[i];
        }
        Inum *= 3 * h / 8.0;
        out << "\nIntegral (Simpson's 3/8 Rule) = ";
    }

    Iexact = F(U) - F(L);
    relative_error = fabs(Iexact - Inum) / fabs(Iexact);
    out << fixed << setprecision(6) << Inum << endl;
    out << "Exact Integral = " << Iexact << endl;
    out << "Relative Error = " << relative_error << endl;

    in.close();
    out.close();
    return 0;
}