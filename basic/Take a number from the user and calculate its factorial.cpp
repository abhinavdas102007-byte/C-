#include<iostream>
using namespace std;

int main()
{
	int n;
	int fact=1;
	cout<<"Enter a number to find its factorial";
	cin>>n;
	for(int i=n;i>=1;--i)
	{
		fact=fact*i;
	}
	cout<<"The factorial of given no is="<<fact;
	return 0;
}