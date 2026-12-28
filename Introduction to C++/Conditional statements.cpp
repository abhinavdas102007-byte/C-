//Write a C++ program that accepts an integer and determines whether it is positive, negative or zero.
#include<iostream>
using namespace std;

int main()
{
	int n;
	cout<<"Enter an integer";
	cin>>n;
	if(n>0)
	{
		cout<<n<<" is Positive no";
	}
	else if(n<0)
	{
		cout<<n<<" is Negative no";
	}
	else 
	{
		cout<<n<<" is Zero";
	}
}