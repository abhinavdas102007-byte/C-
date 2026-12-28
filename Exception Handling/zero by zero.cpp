#include<iostream>
using namespace std;

int main()
{
	int a,b,value;
	cout<<"Enter 2 No= "<<endl;
	cin>>a>>b;
	try
	{
		if(b==0)
		{
			throw b;
		}
		value=a/b;
		cout<<"After dividing= "<<value;
	}
	catch(int b)
	{
		cout<<b<<" Cannot divide by zero"<<endl;
	}
}