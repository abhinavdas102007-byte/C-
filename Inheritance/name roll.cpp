/*Single inheritance
Write a C++ program that:
1. Creates a base class Person with a name data member and an input() function.
2. Creates a derived class Student with a roll data member.
3. Uses an inputStudent() function to input the roll number and call the inherited input() function.
4. Displays the name and roll number.*/
#include<iostream>
#include<string>
using namespace std;

class Person
{
	string name;
public:
	void input()
	{
		cout<<"Enter the name";
		cin>>name;
	}
};
class Student: public Person
{
	int rollno;
public:
	void inputStudent()
	{
		cout<<"Enter roll no";
		cin>>rollno;
		
	}
}