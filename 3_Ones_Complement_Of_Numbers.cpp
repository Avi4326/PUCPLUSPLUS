#include <iostream>
using namespace std;

int main()
{
    int num, onesComplement;

    cout << "Enter a number: ";
    cin >> num;

    onesComplement = ~num;

    cout << "One's Complement = " << onesComplement;

    return 0;
}