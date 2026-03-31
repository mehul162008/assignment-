#include <iostream>
using namespace std;

class Calculator
{
public:
    int a, b;

    void input()
    {
        cout << "Enter two numbers: ";
        cin >> a >> b;
    }

    void add()
    {
        cout << "Addition = " << a + b << endl;
    }

    void subtract()
    {
        cout << "Subtraction = " << a - b << endl;
    }

    void multiply()
    {
        cout << "Multiplication = " << a * b << endl;
    }

    void divide()
    {
        cout << "Division = " << (float)a / b << endl;
    }
};

int main()
{
    Calculator c;

    c.input();
    c.add();
    c.subtract();
    c.multiply();
    c.divide();

    return 0;
}