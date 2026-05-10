#include <iostream>
using namespace std;

int gcdRecursive(int a, int b)
{
    if (b == 0)
        return a;
    return gcdRecursive(b, a % b);
}

int gcdWithoutRecursion(int a, int b)
{
    int temp;

    while (b != 0)
    {
        temp = b;
        b = a % b;
        a = temp;
    }

    return a;
}

int main()
{
    int a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    cout << "GCD using Recursion = " << gcdRecursive(a, b) << endl;
    cout << "GCD without Recursion = " << gcdWithoutRecursion(a, b) << endl;

    return 0;
}