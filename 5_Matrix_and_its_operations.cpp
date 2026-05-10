#include <iostream>
using namespace std;

class Matrix
{
    int a[10][10], b[10][10], c[10][10];
    int r, col;

public:
    void input()
    {
        cout << "Enter rows and columns: ";
        cin >> r >> col;

        cout << "Enter first matrix:\n";
        for (int i = 0; i < r; i++)
            for (int j = 0; j < col; j++)
                cin >> a[i][j];

        cout << "Enter second matrix:\n";
        for (int i = 0; i < r; i++)
            for (int j = 0; j < col; j++)
                cin >> b[i][j];
    }

    void addition()
    {
        cout << "\nAddition of matrices:\n";
        for (int i = 0; i < r; i++)
        {
            for (int j = 0; j < col; j++)
            {
                c[i][j] = a[i][j] + b[i][j];
                cout << c[i][j] << " ";
            }
            cout << endl;
        }
    }

    void subtraction()
    {
        cout << "\nSubtraction of matrices:\n";
        for (int i = 0; i < r; i++)
        {
            for (int j = 0; j < col; j++)
            {
                c[i][j] = a[i][j] - b[i][j];
                cout << c[i][j] << " ";
            }
            cout << endl;
        }
    }

    void transpose()
    {
        cout << "\nTranspose of first matrix:\n";
        for (int i = 0; i < col; i++)
        {
            for (int j = 0; j < r; j++)
                cout << a[j][i] << " ";

            cout << endl;
        }
    }
};

int main()
{
    Matrix m;

    m.input();
    m.addition();
    m.subtraction();
    m.transpose();

    return 0;
}