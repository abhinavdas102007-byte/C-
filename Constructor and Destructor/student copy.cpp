#include<iostream>
using namespace std;

class Student
{
	int rollno;
	float marks;
public:
	Student(int a,float b)
	{
		rollno=a;
		marks=b;
	}
	Student(const Student &s1)
	{
		rollno=s1.rollno;
		marks=s1.marks;
	}
	void display()
	{
		cout<<"Roll no= "<<rollno<<endl;
		cout<<"Marks= "<<marks<<endl;
	}
};
int main()
{
	int a;
	float b;
	cout<<"Enter Mark"<<endl;
	cin>>b;
	cout<<"Enter Roll No"<<endl;
	cin>>a;
	Student s1(a,b);
	Student s2=s1;
	s1.display();
	s2.display();
	return 0;
}