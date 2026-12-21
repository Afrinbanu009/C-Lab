#include <iostream>
using namespace std;

class Employee
{
public:
    int id;
    void getid()
    {
        cout << "Enter Employee ID: ";
        cin >> id;
    }
};

class Salary : public Employee
{
public:
    float basic;
    void getsalary()
    {
        cout << "Enter Basic Salary: ";
        cin >> basic;
    }
};

class Bonus : public Employee
{
public:
    float bonus;
    void getbonus()
    {
        cout << "Enter Bonus: ";
        cin >> bonus;
    }
};

class Total : public Salary, public Bonus
{
public:
    void display()
    {
        cout << "Total Salary: " << basic + bonus;
    }
};

int main()
{
    Total t;
    t.Salary::getid();
    t.getsalary();
    t.getbonus();
    t.display();

    return 0;
}
