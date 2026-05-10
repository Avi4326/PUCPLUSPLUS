#include <iostream>
using namespace std;

class Area
{
public:
    float area(float radius)
    {
        return 3.14 * radius * radius;
    }
};

int main()
{
    Area a;
    float radius;

    cout << "Enter radius of circle: ";
    cin >> radius;

    cout << "Area of Circle = " << a.area(radius);

    return 0;
}