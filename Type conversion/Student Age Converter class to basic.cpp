/*A school maintains student information using a class named Student. Each student has a name and age.

The school wants to extract the student's age 
from the object and store it in a normal integer variable for further processing.*/
#include<iostream>
#include<string>
using namespace std;

class Student
{
	string name;
	int age;
public:
	Student(int a)
	{
		age=a;
	}
	operator int()
	{
		return age;
	}
};
int main()
{
	int a;
	string b;
	cout<<"Enter Student Name: "<<endl;
	cin>>b;
	cout<<"Enter Student Age: "<<endl;
	cin>>a;
	Student S(a);
	int c=S;
	cout<<"Student Name: "<<b;
	cout<<"Student Age: "<<a;
	cout<<"Age stored in integer variable: "<<c;
	return 0;
}