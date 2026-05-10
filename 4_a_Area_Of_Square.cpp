#include <iostream>
using namespace std;

class Area
{
public:
    int area(int side)
    {
        return side * side;
    }
};

int main()
{
    Area a;
    int side;

    cout << "Enter side of square: ";
    cin >> side;

    cout << "Area of Square = " << a.area(side);

    return 0;
}