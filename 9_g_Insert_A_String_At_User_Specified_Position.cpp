#include <iostream>
using namespace std;

int main()
{
    char base[100], insert[100], result[200];
    int pos, i = 0, j = 0, k = 0;

    cout << "Enter main string: ";
    cin.getline(base, 100);

    cout << "Enter string to insert: ";
    cin.getline(insert, 100);

    cout << "Enter position: ";
    cin >> pos;

    while (i < pos && base[i] != '\0')
    {
        result[k++] = base[i++];
    }

    while (insert[j] != '\0')
    {
        result[k++] = insert[j++];
    }

    while (base[i] != '\0')
    {
        result[k++] = base[i++];
    }

    result[k] = '\0';

    cout << "Resulting String: " << result;

    return 0;
}