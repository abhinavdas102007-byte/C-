/*Copy constructor
Write a complete program that:
1. Creates a class Student with an integer data member marks.
2. Initializes marks using a parameterized constructor.
3. Defines a copy constructor that copies the marks from one object to another.
4. Creates s1 with marks 85.
5. Creates s2 as a copy of s1.
6. Displays the marks of both objects.*/
#include<iostream>
using namespace std;

class Student
{
	int marks;
public:
	Student(int i)
	{
		marks=i;
	}
	Student(const Student &s)
	{
		marks=s.marks;
	}
};
int main()
{
	Student s1(85);
	Student s2(s1);
	return 0;
}