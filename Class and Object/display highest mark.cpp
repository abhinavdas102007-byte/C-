/*Write a complete C++ program that stores the roll number and marks of 5 students using an array of objects, then displays the student who scored the highest marks.
Requirements:
1. Create a Student class.
2. Include input() and display() functions.
3. Create Student s[5].
4. Find the index of the highest-scoring student.
5. Display that student's roll number and marks.*/

#include<iostream>
using namespace std;
class Student
{
    int rollno;
    int marks;
public:
    void input()
    {
        cout << "Enter roll number and marks: ";
        cin >> rollno >> marks;
    }
    int getMarks()
    {
        return marks;
    }
    void display()
    {
        cout << "Roll number: " << rollno << endl;
        cout << "Marks: " << marks << endl;
    }
};
int main()
{
    Student s[5];

    for(int i = 0; i < 5; i++)
    {
        s[i].input();
    }
    int maxIndex = 0;

    for(int i = 1; i < 5; i++)
    {
        if(s[i].getMarks() > s[maxIndex].getMarks())
        {
            maxIndex = i;
        }
    }
    cout << "Student with highest marks:" << endl;
    s[maxIndex].display();
    return 0;
}
