/*Write a complete C++ program that:
1. Defines a class Student with roll and marks.
2. Has an input() member function.
3. Has a display() member function.
4. Creates one object and displays its details.*/
#include<iostream>
using namespace std;

class Student
{
	int roll;
	float mark;
public:
	void input()
	{
		cout<<"Enter student Roll no"<<endl;
		cin>>roll;
		cout<<"Enter student mark"<<endl;
		cin>>mark;
	}
	void display()
	{
		cout<<"The student roll no is "<<roll<<endl;
		cout<<"The student mark is "<<mark<<endl;
	}
};
int main()
{
	Student s1;
	s1.input();
	s1.display();
	return 0;
}