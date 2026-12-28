/*A class Result is derived from Student using public derivation,
and a class Scholarship is derived from Result using private derivation. 
Student accepts rollNo in its constructor, Result accepts marks in its constructor,
and Scholarship has a member function display() to show rollNo, marks, and 
whether the student gets a scholarship (marks >= 80). 
Write a C++ program to implement this.*/
#include <iostream>
using namespace std;

class Student {
protected:
    int rollno;
public:
    Student(int a) {
        rollno = a;
    }
};

class Result : public Student {
protected:
    float marks;
public:
    // Pass 'a' up to Student's constructor
    Result(int a, float b) : Student(a) {
        marks = b;
    }
};

class Scholarship : private Result {
public:
    // Pass 'a' and 'b' up to Result's constructor
    Scholarship(int a, float b) : Result(a, b) {}

    void display() {
        cout << "Roll No: " << rollno << endl;
        cout << "Marks: " << marks << endl;
        if (marks >= 80) {
            cout << "Student Gets a Scholarship" << endl;
        } else {
            cout << "Student doesn't get Scholarship" << endl;
        }
    }
};

int main() {
    int a;
    float b;
    cout << "Enter Roll No: ";
    cin >> a;
    cout << "Enter Marks: ";
    cin >> b;

    Scholarship sc(a, b); // Single object initializes the whole chain
    sc.display();
    return 0;
}