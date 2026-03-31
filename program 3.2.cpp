#include <iostream>
using namespace std;

class Rectangle
{
public:
    int length, breadth;

    void input()
    {
        cout << "Enter length: ";
        cin >> length;

        cout << "Enter breadth: ";
        cin >> breadth;
    }

    void calculate()
    {
        int area = length * breadth;
        cout << "Area of rectangle = " << area;
    }
};

int main()
{
    Rectangle r;
    r.input();
    r.calculate();

    return 0;
}