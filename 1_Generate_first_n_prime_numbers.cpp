#include <iostream>
using namespace std;

int main()
{
    int n, count = 0, num = 2, i;

    cout << "Enter value of n: ";
    cin >> n;

    while (count < n)
    {
        int prime = 1;

        for (i = 2; i <= num / 2; i++)
        {
            if (num % i == 0)
            {
                prime = 0;
                break;
            }
        }

        if (prime == 1)
        {
            cout << num << " ";
            count++;
        }

        num++;
    }

    return 0;
}