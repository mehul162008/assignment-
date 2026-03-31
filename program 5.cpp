#include <iostream>
using namespace std;

int main()
{
    // Variables
    int a = 10, b = 5;
    float x = 2.5;

    // Constant
    const float PI = 3.14;

    // Operations
    int sum = a + b;
    int product = a * b;
    float result = x * PI;

    cout << "Sum = " << sum << endl;
    cout << "Product = " << product << endl;
    cout << "Result (x * PI) = " << result << endl;

    return 0;
}