#include<iostream>
using namespace std;

int main()
{
	int a1,a2;
	cout<<"Enter two nos";
	cin>>a1;
	cin>>a2;
	int Sum;
	int Diff,pro,quo;
	Sum=a1+a2;
	Diff=a1-a2;
	pro=a1*a2;
	quo=a1/a2;
	cout<<"Sum="<<Sum<<"\nDifference="<<Diff<<"\nProduct="<<pro<<"\nQuotient="<<quo;
	return 0;
}