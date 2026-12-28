/*Function with default arguments
Write a C++ program that defines a function power(int base, int exponent = 2)
 to calculate the power of a number.*/
#include<iostream>
using namespace std;

void power(int base,int exponent=2)
{
	int value=1;
	for(int i=1;i<=exponent;i++)
	{
		value=value*base;
	}
	cout<<"The required value is= "<<value;
}
int main()
{
	int base,exponent,j;
	cout<<"Enter the value of base "<<endl;
	cin>>base;
	cout<<"Choose one option\n1.default exponent\n2.customize exponent";
	cin>>j;
	if(j==1)
	{
		power(base);
	}
	else if (j==2)
	{
		cout<<"Enter the exponent value";
		cin>>exponent;
		power(base,exponent);
	}
	else
	{
		cout<<"Invalid choose";
	}
	return 0;
}