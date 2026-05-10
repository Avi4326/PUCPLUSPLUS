#include <iostream>
using namespace std;

class Area
{
public:
    int area(int length, int breadth)
    {
        return length * breadth;
    }
};

int main()
{
    Area a;
    int length, breadth;

    cout << "Enter length and breadth of rectangle: ";
    cin >> length >> breadth;

    cout << "Area of Rectangle = " << a.area(length, breadth);

    return 0;
}