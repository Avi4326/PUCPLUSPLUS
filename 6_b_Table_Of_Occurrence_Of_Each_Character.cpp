#include <iostream>
using namespace std;

int main()
{
    char str[100];
    int count[256] = {0};

    cout << "Enter a string: ";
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