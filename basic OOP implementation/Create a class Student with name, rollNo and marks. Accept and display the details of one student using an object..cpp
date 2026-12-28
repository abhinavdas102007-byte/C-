/*Create a class Student with name, rollNo and marks. 
Accept and display the details of one student using an object.*/
#include<iostream>
#include<string>
using namespace std;

class Student
{
public:

	void display(string name, int rollno, float mark)
	{
		cout<<"Your name is= "<<name<<endl;
		cout<<"Your roll no is= "<<rollno<<endl;
		cout<<"Your Mark is= "<<mark<<endl;
	}
};
int main()
{
	string name;
	int rollno;
	float mark;
	cout<<"Enter your name"<<endl;
	cin>>name;
	cout<<"Enter your roll no "<<endl;
	cin>>rollno;
	cout<<"Enter your Mark"<<endl;
	cin>>mark;
	Student s1;
	s1.display(name,rollno,mark);
	return 0;
}