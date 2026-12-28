#include<iostream>
using namespace std;

int main()
{
	int n;
	cout<<"Enter a number to check whether it is prime or not";
	cin>>n;
	int half=n/2;
	if(n==1)
	{
		cout<<n<<" is not prime";
	}
	if(n==2)
	{
		cout<<n<<" is Prime";
	}
	for(int i=2;i<=half;i++)
	{
		if (n%i==0)
		{
			cout<<n<<" is not prime";
			return 0;
		}
	}
	cout<<n<<" is prime";
	return 0;
}