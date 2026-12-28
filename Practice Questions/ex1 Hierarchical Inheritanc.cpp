#include <iostream>
#include <string>
using namespace std;

class Employee
{
protected:
    string name;

public:
    Employee(string a)
    {
        name = a;
    }
};

class Teacher : public Employee
{
    string subject;

public:
    Teacher(string a, string b) : Employee(a)
    {
        subject = b;
    }

    void display()
    {
        cout << "Teacher name = " << name << endl;
        cout << "Subject = " << subject << endl;
    }
};

class Driver : public Employee
{
    string license;

public:
    Driver(string a, string b) : Employee(a)
    {
        license = b;
    }

    void display()
    {
        cout << "Driver name = " << name << endl;
        cout << "License = " << license << endl;
    }
};

int main()
{
    string n1, s, n2, l;

    cout << "Enter teacher name and subject: ";
    cin >> n1 >> s;
    cout << "Enter driver name and license: ";
    cin >> n2 >> l;

    Teacher t1(n1, s);
    Driver d1(n2, l);

    t1.display();
    d1.display();
}