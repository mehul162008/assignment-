#include <iostream>
using namespace std;

int main()
{
    // Implicit Type Conversion
    int a = 10;
    float b;

    b = a; // int to float (automatic)

    cout << "Implicit Conversion (int to float): " << b << endl;

    // Explicit Type Conversion
    float x = 9.8;
    int y;

    y = (int)x; // float to int (manual)

    cout << "Explicit Conversion (float to int): " << y << endl;

    return 0;
}