#include <iostream>
using namespace std;

class Area
{
public:
    int area(int side)
    {
        return side * side;
    }

    float area(float radius)
    {
        return 3.14 * radius * radius;
    }

    int area(int length, int breadth)
    {
        return length * breadth;
    }
};

int main()
{
    Area a;
    int side, length, breadth;
    float radius;

    cout << "Enter side of square: ";
    cin >> side;
    cout << "Area of Square = " << a.area(side) << endl;

    cout << "\nEnter radius of circle: ";
    cin >> radius;
    cout << "Area of Circle = " << a.area(radius) << endl;

    cout << "\nEnter length and breadth of rectangle: ";
    cin >> length >> breadth;
    cout << "Area of Rectangle = " << a.area(length, breadth) << endl;

    return 0;
}