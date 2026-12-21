
#include <iostream>
using namespace std;

class Employee
{
public:
    int id;
    string name;

    void getdata()
    {
        cout << "Enter Employee ID: ";
        cin >> id;

        cout << "Enter Employee Name: ";
        cin >> name;
    }

    void display()
    {
        cout << "Employee ID: " << id << endl;
        cout << "Employee Name: " << name << endl;
    }
};

class Manager : public Employee
{
public:
    void show()
    {
        cout << "\nManager Details" << endl;
        display();
    }
};

class Developer : public Employee
{
public:
    void show()
    {
        cout << "\nDeveloper Details" << endl;
        display();
    }
};

int main()
{
    Manager m;
    Developer d;

    cout << "Enter Manager Details" << endl;
    m.getdata();

    cout << "\nEnter Developer Details" << endl;
    d.getdata();

    m.show();
    d.show();

    return 0;
}
