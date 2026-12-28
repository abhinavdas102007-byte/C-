/*Create a class Employee with private data members:
- id
- name
- salary
Write public member functions to:
1. Accept employee details.
2. Increase salary by a percentage entered by the user.
3. Display the updated details.*/
#include<iostream>
#include<string>
using namespace std;

class Employee
{
	int id;
	string name;
	float salary;
public:
	void input()
	{
		cout<<"Enter Employee name";
		cin>>name;
		cout<<"Enter Employee id";
		cin>>id;
		cout<<"Enter Employee salary";
		cin>>salary;
	}
	void increase()
	{
		int n;
		cout<<"Enter percentage to increase salary";
		cin>>n;
		salary=salary+(salary*n)/100;
		cout<<"Increased Salary is= "<<salary;
	}
	void display()
	{
		cout<<"The Employee name is= "<<name<<endl;
		cout<<"The Employee id is= "<<id<<endl;
		cout<<"The Employee Salary is "<<salary<<endl;
	}

};
int main()
{
	Employee e1;
	int k;
	cout<<"Select one of the option:-\n1.Input employee details\n2.Increase employee salary\n3.Display employee details";
	if(k==1)
	{
		e1.input();
	}
	else if(k==2)
	{
		e1.increase();
	}
	else if(k==3)
	{
		e1.display();
	}
	else 
	{
		cout<<"Invalid Input";
	}
	return 0;
}