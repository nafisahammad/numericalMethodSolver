#include <iostream>

using namespace std;

void gaussElimination();
void gaussJordan();
void luFactorization();

void bisectionMethod();
void falsePositionMethod();
void secantMethod();
void newtonRaphson();

void rungeKutta();

void matrixInversion();

void linearEquationsMenu();
void nonlinearEquationsMenu();
void differentialEquationsMenu();

int main() {
    int choice;

    while (true) {
        cout << "\n==============================\n";
        cout << " Numerical Methods Console App\n";
        cout << "==============================\n";
        cout << " 1. Solution of Linear Equations\n";
        cout << " 2. Solution of Non-linear Equations\n";
        cout << " 3. Differential Equations\n";
        cout << " 4. Matrix Inversion\n";
        cout << " 5. Exit\n";
        cout << "------------------------------\n";
        cout << " Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                linearEquationsMenu();
                break;

            case 2:
                nonlinearEquationsMenu();
                break;

            case 3:
                differentialEquationsMenu();
                break;

            case 4:
                matrixInversion();
                break;

            case 5:
                cout << "\nExiting program...\n";
                return 0;

            default:
                cout << "\nInvalid choice! Please try again.\n";
        }
    }
}

void linearEquationsMenu() {
    int choice;
    cout << "\n--- Linear Equation Methods ---\n";
    cout << " 1. Gauss Elimination\n";
    cout << " 2. Gauss-Jordan Elimination\n";
    cout << " 3. LU Factorization\n";
    cout << " 4. Back to Main Menu\n";
    cout << " Enter your choice: ";
    cin >> choice;

    switch (choice) {
        case 1: gaussElimination(); break;
        case 2: gaussJordan(); break;
        case 3: luFactorization(); break;
        case 4: return;
        default: cout << "Invalid choice!\n";
    }
}

void nonlinearEquationsMenu() {
    int choice;
    cout << "\n--- Non-linear Equation Methods ---\n";
    cout << " 1. Bisection Method\n";
    cout << " 2. False Position Method\n";
    cout << " 3. Secant Method\n";
    cout << " 4. Newton-Raphson Method\n";
    cout << " 5. Back to Main Menu\n";
    cout << " Enter your choice: ";
    cin >> choice;

    switch (choice) {
        case 1: bisectionMethod(); break;
        case 2: falsePositionMethod(); break;
        case 3: secantMethod(); break;
        case 4: newtonRaphson(); break;
        case 5: return;
        default: cout << "Invalid choice!\n";
    }
}

void differentialEquationsMenu() {
    int choice;
    cout << "\n--- Differential Equation Methods ---\n";
    cout << " 1. Runge-Kutta Method (RK4)\n";
    cout << " 2. Back to Main Menu\n";
    cout << " Enter your choice: ";
    cin >> choice;

    switch (choice) {
        case 1: rungeKutta(); break;
        case 2: return;
        default: cout << "Invalid choice!\n";
    }
}
