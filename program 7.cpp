#include <iostream>
using namespace std;

int main()
{
    int a = 10, b = 5;

    // Arithmetic Operators
    cout << "Arithmetic Operations:" << endl;
    cout << "a + b = " << a + b << endl;
    cout << "a - b = " << a - b << endl;
    cout << "a * b = " << a * b << endl;
    cout << "a / b = " << a / b << endl;

    // Relational Operators
    cout << "\nRelational Operations:" << endl;
    cout << "a > b = " << (a > b) << endl;
    cout << "a < b = " << (a < b) << endl;
    cout << "a == b = " << (a == b) << endl;

    // Logical Operators
    cout << "\nLogical Operations:" << endl;
    cout << "(a > 0 && b > 0) = " << (a > 0 && b > 0) << endl;
    cout << "(a > 0 || b < 0) = " << (a > 0 || b < 0) << endl;
    cout << "!(a > b) = " << !(a > b) << endl;

    // Bitwise Operators
    cout << "\nBitwise Operations:" << endl;
    cout << "a & b = " << (a & b) << endl;
    cout << "a | b = " << (a | b) << endl;
    cout << "a ^ b = " << (a ^ b) << endl;

    return 0;
}