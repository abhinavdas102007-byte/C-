/*Function with recursion
Write a C++ program to find the sum of digits of a positive integer using recursion.
Example: Input: 1234 → Output: 10
Requirements:
1. Use a recursive function sumDigits(int n).
2. Do not use loops inside the recursive function.
3. Display the result in main().*/
#include<iostream>
using namespace std;

int SumOfDigit(int n)
{
	int Sum=0;
	if (n==0)
	{
		return 0;
	}
	do{
		Sum=Sum+(n%10);
		return SumOfDigit(n/10);
	}while(n!=0);
}
int main()
{
	int n;
	cout<<"Enter a number to find its sum of digits";
	cin>>n;
	cout<<"Sum of Digit is= "<<SumOfDigit(n);
	return 0;

}