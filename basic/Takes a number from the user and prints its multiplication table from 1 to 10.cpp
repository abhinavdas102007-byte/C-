#include<iostream>
using namespace std;

int main()
{
	int n;
	int product;
	cout<<"Enter a number to print its multiplication table";
	cin>>n;
	for(int i=1;i<=10;i++)
	{
		product=n*i;
		cout<<product<<" ";
	}
	return 0;
}