/*Write a C++ program to accept 10 integers into an array and print them in reverse order.
Example:
Input:
1 2 3 4 5 6 7 8 9 10
Output:
10 9 8 7 6 5 4 3 2 1*/
#include<iostream>
using namespace std;

int main()
{
	int arr[10];
	cout<<"Enter 10 integers";
	for (int i=0;i<10;i++)
	{
		cin>>arr[i];
	}
	for(int i=9;i>=0;i--)
	{
		cout<<arr[i];
	}
	return 0;
}