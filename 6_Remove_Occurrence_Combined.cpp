#include <iostream>
using namespace std;

int main()
{
    // Part 1: Remove Duplicates from Array
    int a[100], n;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++)
        cin >> a[i];

    cout << "\nArray after removing duplicates: ";
    for (int i = 0; i < n; i++)
    {
        int duplicate = 0;

        for (int j = 0; j < i; j++)
        {
            if (a[i] == a[j])
            {
                duplicate = 1;
                break;
            }
        }

        if (duplicate == 0)
            cout << a[i] << " ";
    }

    // Part 2: Table of Occurrence of Each Character
    char str[100];
    int count[256] = {0};

    cin.ignore();

    cout << "\n\nEnter a string: ";
    cin.getline(str, 100);

    for (int i = 0; str[i] != '\0'; i++)
        count[str[i]]++;

    cout << "\nCharacter\tOccurrence\n";

    for (int i = 0; i < 256; i++)
    {
        if (count[i] != 0 && i != ' ')
            cout << char(i) << "\t\t" << count[i] << endl;
    }

    return 0;
}