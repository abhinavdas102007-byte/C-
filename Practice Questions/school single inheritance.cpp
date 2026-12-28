#include <iostream>
#include <string>
using namespace std;

class Person
{
protected:                       // child can use these
    int age;
    string name;

public:
    Person(int a, string b)
    {
        age = a;
        name = b;
    }
};

class Student : public Person
{
    int marks;

public:
    Student(int a, string b, int c) : Person(a, b)
    {
        marks = c;
    }

    void display()
    {
        cout << "Name = " << name << endl;
        cout << "Age = " << age << endl;
        cout << "Marks = " << marks << endl;
    }
};

int main()
{
    int a, c;
    string b;

    cout << "Enter name: ";
    cin >> b;                    // one word only
    cout << "Enter age: ";
    cin >> a;
    cout << "Enter marks: ";
    cin >> c;

    Student s(a, b, c);          // one object holds everything
    s.display();
}