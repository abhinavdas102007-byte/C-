/*Write a C++ program to swap two numbers using:
1. Call by value.
2. Call by reference.
Display the values before and after each function call, and explain why the results differ.*/
#include<iostream>
using namespace std;

void SWAP(int &a,int &b)
{
	int temp;
	temp=&a;
	a=&b;
	b=temp;
}
int main()
{
	int a,b;
	cout<<"Enter 2 no to swap";
	cin>>a>>b;
	SWAP(a,b);
	cout<<"After swapping A is "<<a<<" and B is "<<b;
	return 0;
}