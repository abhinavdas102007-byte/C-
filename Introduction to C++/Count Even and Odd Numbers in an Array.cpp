/*Write a C++ program to accept 10 integers into an array and count how many are even and how many are odd.
Example input:
2 5 8 7 10 3 4 9 6 1


Expected output:
Even numbers = 5
Odd numbers = 5


Requirements
- Use an array of size 10.
- Use a loop to read the numbers.
- Use the modulus operator % to check even and odd numbers.
- Display both counts.*/


#include<iostream>
using namespace std;

int main()
{
	int arr[10];
	int even=0;
	int odd=0;
	cout<<"Enter 10 integers";
	for (int i=0;i<10;i++)
	{
		cin>>arr[i];
	}
	for (int i=0;i<10;i++)
	{
		if(arr[i]%2==0)
		{
			even=even+1;
		}
		else
		{
			odd=odd+1;
		}
	}

	
	cout<<"The No of even on is "<<even;
	cout<<"The no of odd no is "<<odd;
	
	return 0;
}