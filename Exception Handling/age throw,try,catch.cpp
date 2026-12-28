#include<iostream>
using namespace std;

int main()
{
	int a;
	cout<<"Enter age= "<<endl;
	cin>>a;
	try
	{
		if(a<18)
		{
			throw(a);
		}
		cout<<"Access granted"<<endl;
	}
	catch(int a)
	{
		cout<<"Access denied - You must be at least 18 years old. Your age:"<<a<<endl;
	}
}