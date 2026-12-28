/*Write a C++ program to calculate the factorial of a positive integer using a loop.
Example: If the input is 5, the output should be Factorial = 120.
Requirements:
- Use a for or while loop.
- Handle 0! = 1 correctly.
- Use an appropriate data type for the result.*/
#include<iostream>
using namespace std;

int main()
{
	int n;
	int fact=1;
	cout<<"Enter an no";
	cin>>n;
	if(n<0)
	{
		cout<<"Invalid Input";
	}
	if(n==0)
	{
		fact=1;
	}
	if(n>1)
		{
			do
			{
				fact=fact*n;
				n--;
			}while(n!=1);
	}
	cout<<"The factorial value is"<<fact;
	return 0;
}