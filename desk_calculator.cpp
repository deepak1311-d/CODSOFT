#include <iostream>
using namespace std;

int main()
{
    double num1, num2;
    char op;
    double result;

    cout << "=== Simple Calculator ===" << endl;

    // Get first number
    cout << "Enter the first number: ";
    cin >> num1;

    // Get operator
    cout << "Choose operation (+, -, *, /): ";
    cin >> op;

    // Get second number
    cout << "Enter the second number: ";
    cin >> num2;

    // Perform operation
    if (op == '+')
    {
        result = num1 + num2;
        cout << "Result: " << result << endl;
    }
    else if (op == '-')
    {
        result = num1 - num2;
        cout << "Result: " << result << endl;
    }
    else if (op == '*')
    {
        result = num1 * num2;
        cout << "Result: " << result << endl;
    }
    else if (op == '/')
    {
        if (num2 != 0)
        {
            result = num1 / num2;
            cout << "Result: " << result << endl;
        }
        else
        {
            cout << "Error: Cannot divide by zero." << endl;
        }
    }
    else
    {
        cout << "Invalid operation." << endl;
    }

    return 0;
}
