/*Write a C++ program to accept 10 integers into an array and find the second-largest distinct element without sorting the array.
Example:
Input:
10 5 8 10 3 7 9 2 6 1
Output:
Second largest = 9
Requirements:
- Do not sort the array.
- Handle duplicate maximum values correctly.
- Assume at least two distinct values are present.*/
#include<iostream>
using namespace std;

int main()
{
	int arr[10];
	int lar2=arr[0];
	int max=arr[0];
	cout<<"Enter 10 integers";
	for (int i=0;i<10;i++)
	{
		cin>>arr[i];
	}
	for (int i=1;i<10;i++)
	{
		if(max<arr[i])
		{
			if(max<arr[i])
			{
				lar2=max;
				max=arr[i];
			}
		}
	}
	cout<<"The second largest no is "<<lar2;
	
	return 0;
}