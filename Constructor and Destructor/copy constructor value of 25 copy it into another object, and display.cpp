/*Write a C++ program demonstrating a copy constructor in a class Number. 
Create one object with a value of 25,
copy it into another object, and display both values.*/
#include<iostream>
using namespace std;

class Number
{
	int value;
public:
	Number(int no)
	{
		value=no;
		cout<<value<<"Before copying"<<endl;
	}
	Number(const Number &n1)
	{
		value=n1.value;
		cout<<value<<"After copying"<<endl;
	}
};
int main()
{
	Number n1(25);
	Number n2=n1;
	return 0;

}