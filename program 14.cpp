#include <iostream>
using namespace std;

// Global variable
int x = 10;

void display()
{
    int x = 20; // Local variable
    cout << "Local x = " << x << endl;
}

int main()
{
    cout << "Global x = " << x << endl;

    display();

    return 0;
}