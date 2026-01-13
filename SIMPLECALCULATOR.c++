#include <iostream>
using namespace std;
int main()
{
    float num1, num2;
    char op;
    cout << "Simple Calculator Program" << endl;
    cout << "-------------------------" << endl;
    cout << "Enter first number: ";
    cin >> num1;
    cout << "Enter second number: ";
    cin >> num2;
    cout << "Choose operation (+, -, *, /): ";
    cin >> op;
    if (op == '+')
    {
        cout << "Result = " << num1 + num2;
    }
    else if (op == '-')
    {
        cout << "Result = " << num1 - num2;
    }
    else if (op == '*')
    {
        cout << "Result = " << num1 * num2;
    }
    else if (op == '/')
    {
        if (num2 != 0)
            cout << "Result = " << num1 / num2;
        else
            cout << "Error: Division by zero is not allowed.";
    }
    else
    {
        cout << "Error: Invalid operator";
    }
    return 0;
}