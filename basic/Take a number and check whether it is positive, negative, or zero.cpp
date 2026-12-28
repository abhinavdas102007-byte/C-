#include<iostream>
using namespace std;

int main()
{
	int a;
	cout<<"Enter a number to check whether it is positive, negative, or zero.";
	cin>>a;
	if(a==0)
	{
		cout<<a<<" is Zero";
	}
	else if(a>0)
	{
		cout<<a<<" is Positive";
	}
	else
	{
		cout<<a<<" is Negative";
	}
	return 0;
}