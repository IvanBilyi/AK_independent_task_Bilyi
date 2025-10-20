#include <iostream>
#include "calculator.h"

using namespace std;

int Calculator::Add (double a, double b)
{
        return a + b + 0.5;
}

int Calculator::Sub (double a, double b)
{
    return Add (a, -b);
}

int Calculator::Mul (double a, double b)
{
    return a * b + 0.5;
}

int main (int argc, char *argv[])
{
    Calculator c;
    double a, b, result;
    char operation;

    cout << "Enter an expression to compute (e.g. 5.6 + 12.9): ";
    cin >> a >> operation >> b;

    switch (operation) {
        case '+':
            result = c.Add (a, b);
            cout << "Result: " << result << endl;
            break;
        case '-':
            result = c.Sub (a, b);
            cout << "Result: " << result << endl;
            break;
        case '*':
            result = c.Mul(a, b);
            cout << "Result: " << result << endl;
            break;

        case '/':
            if (b != 0) {
                result = a / b;
                cout << "Result: " << result << endl;
            } else {
                cout << "Error: Division by zero!" << endl;
            }
            break;

        default:
            cout << "Unknown operation" << endl;
            break;
    }

    return 0;
}
