/*Write a C++ program that:
- Creates a class Student.
- Stores the name, roll number and marks of five students.
- Uses an array of five Student objects.
- Displays the student who scored the highest marks.*/
#include<iostream>
#include<string>
using namespace std;

class Student
{
	string name[5];
	int rollno[5];
	float mark[5];

public:
	void input()
	{
		for (int i=0;i<5;i++)
		{
			cout<<"Enter student no "<<i+1<<"name";
			cin>>name[i];
			cout<<"Enter student no "<<i+1<<"rollno";
			cin>>rollno[i];
			cout<<"Enter student no "<<i+1<<"mark";
			cin>>mark[i];
		}
	}
	void display()
	{
		float max=0;
		int j=0;
		for (int i=0;i<5;i++)
		{
			if (mark[i]>=max)
			{
				max=mark[i];
			}
		}
		for (int i=0;i<5;i++)
		{
			if (max==mark[i])
			{
				j=i+1;
			}
		}
		cout<<"The maximum mark is "<<max<<"which was scored by "<<j;
	}
};
int main()
{
	Student s1;
	s1.input();
	s1.display();
	return 0;
}