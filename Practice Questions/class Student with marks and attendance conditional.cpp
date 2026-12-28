#include <iostream>
using namespace std;

class Student
{
    int marks, attendance;

public:
    Student(int a, int b)
    {
        marks = a;
        attendance = b;
    }

    bool operator>(Student s)
    {
        if (marks == s.marks)
            return attendance > s.attendance;
        return marks > s.marks;
    }

    bool operator<(Student s)
    {
        if (marks == s.marks)
            return attendance < s.attendance;
        return marks < s.marks;
    }

    bool operator==(Student s)
    {
        return marks == s.marks && attendance == s.attendance;
    }
};

int main()
{
    Student s1(85, 90);
    Student s2(85, 75);

    if (s1 > s2)
        cout << "s1 ranks higher" << endl;
    else if (s1 < s2)
        cout << "s2 ranks higher" << endl;
    else
        cout << "Both are equal" << endl;
}