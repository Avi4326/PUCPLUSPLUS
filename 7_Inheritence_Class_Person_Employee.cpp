#include <iostream>
using namespace std;

class Person
{
public:
    string name;
    int age;

    void getPerson()
    {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter age: ";
        cin >> age;
    }

    void showPerson()
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class Student : public Person
{
public:
    int rollNo;

    void getStudent()
    {
        getPerson();
        cout << "Enter roll number: ";
        cin >> rollNo;
    }

    void showStudent()
    {
        showPerson();
        cout << "Roll Number: " << rollNo << endl;
    }
};

class Employee : public Person
{
public:
    int empId;

    void getEmployee()
    {
        getPerson();
        cout << "Enter employee ID: ";
        cin >> empId;
    }

    void showEmployee()
    {
        showPerson();
        cout << "Employee ID: " << empId << endl;
    }
};

int main()
{
    Student s;
    Employee e;

    cout << "\nEnter Student Details\n";
    s.getStudent();

    cout << "\nEnter Employee Details\n";
    e.getEmployee();

    cout << "\nStudent Details\n";
    s.showStudent();

    cout << "\nEmployee Details\n";
    e.showEmployee();

    return 0;
}