#include<iostream>
using namespace std;

int main()
{
	int a1,a2,a3; 
	cout<<"Enter 3 no to find the largest among them ";
	cin>>a1;
	cin>>a2;
	cin>>a3;
	if(a1>a2)
	{
		if(a1>a3)
		{
			cout<<a1<<" is largest";
		}
		else
		{
			cout<<a3<<" is largest";
		}
	}
	else
	{
		if(a2>a3)
		{
			cout<<a2<<" is largest";
		}
		else
		{
			cout<<a3<<" is largest";
		}
	}
	return 0;
}