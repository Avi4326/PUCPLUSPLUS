#include <iostream>
#include <fstream>
using namespace std;

class Student
{
public:
    int roll;
    char name[50];
    char clas[20];
    int year;
    float marks;

    void getData()
    {
        cout << "Enter Roll Number: ";
        cin >> roll;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Class: ";
        cin >> clas;

        cout << "Enter Year: ";
        cin >> year;

        cout << "Enter Total Marks: ";
        cin >> marks;
    }

    void showData()
    {
        cout << "\nRoll Number: " << roll;
        cout << "\nName: " << name;
        cout << "\nClass: " << clas;
        cout << "\nYear: " << year;
        cout << "\nTotal Marks: " << marks << endl;
    }
};

int main()
{
    Student s;
    ofstream fout;
    ifstream fin;

    fout.open("student.txt");

    for (int i = 1; i <= 5; i++)
    {
        cout << "\nEnter details of Student " << i << endl;
        s.getData();

        fout << s.roll << " "
             << s.name << " "
             << s.clas << " "
             << s.year << " "
             << s.marks << endl;
    }

    fout.close();

    fin.open("student.txt");

    cout << "\nStored Student Records:\n";

    while (fin >> s.roll >> s.name >> s.clas >> s.year >> s.marks)
    {
        s.showData();
    }

    fin.close();

    return 0;
}