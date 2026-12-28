/*A college wants to develop a student result processing system. The system receives a student's marks 
in three subjects as input and converts the marks into an object of class Student.

The college calculates the total marks, percentage and division based on the student's performance.
75% and above: Distinction
60% to below 75%: First Division
45% to below 60%: Second Division
33% to below 45%: Third Division
Below 33%: Fail*/

#include<iostream>
using namespace std;

class Student
{
	float marks[5],percentage;
	float totalmark=0;
public:
	Student(int a[])
	{
		for(int i=0;i<5;i++)
		{
			marks[i]=a[i];
		}
		
	}
	void cal()
		{
			for(int i=0;i<5;i++)
			{
				totalmark=totalmark+marks[i];
			}
			percentage=(totalmark*100)/500;
		}
	void display()
		{
			cout<<"Total mark: "<<totalmark<<endl;
			cout<<"Percentage: "<<percentage<<endl;
			if(percentage<35)
			{
				cout<<"Division: Fail"<<endl;
			}
			else if(percentage>=33 && percentage<45)
			{
				cout<<"Division: Third division"<<endl;
			}
			else if(percentage>=45 && percentage<60)
			{
				cout<<"Division: Second Division"<<endl;
			}
			else if(percentage>=60 && percentage<75)
			{
				cout<<"Division: First Division"<<endl;
			}
			else if(percentage>=100)
			{
				cout<<"Division: Distinction"<<endl;
			}
		}
		
};
int main()
{
	int a[5];
	cout<<"Enter the marks of 5 subjects";
	for(int i=0;i<5;i++)
	{
		cin>>a[i];
	}
	Student S=a;
	S.cal();
	S.display();
	return 0;

}