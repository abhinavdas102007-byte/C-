#include<iostream>
using namespace std;

int main()
{
	int a1;
	cout<<"Enter a no to check whether it is odd or even";
	cin>>a1;
	if(a1%2==0)
	{
		cout<<a1<<" is even";
	}
	else
	{
		cout<<a1<<" is odd";
	}
	return 0;
}