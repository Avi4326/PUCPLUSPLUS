#include <iostream>
using namespace std;

int main()
{
    int n;

    cout << "Enter number of rows: ";
    cin >> n;

    // Star Pyramid
    cout << "\nStar Pyramid:\n";
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n - i; j++)
            cout << " ";

        for (int j = 1; j <= i; j++)
            cout << "* ";

        cout << endl;
    }

    // Number Pyramid
    cout << "\nNumber Pyramid:\n";
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n - i; j++)
            cout << " ";

        for (int j = 1; j <= i; j++)
            cout << j << " ";

        cout << endl;
    }

    // Alphabet Pyramid
    cout << "\nAlphabet Pyramid:\n";
    for (int i = 1; i <= n; i++)
    {
        char ch = 'A';

        for (int j = 1; j <= n - i; j++)
            cout << " ";

        for (int j = 1; j <= i; j++)
        {
            cout << ch << " ";
            ch++;
        }

        cout << endl;
    }

    return 0;
}