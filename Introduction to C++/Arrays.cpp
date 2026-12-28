/*Write a C++ program to accept 10 integers into an array and find the largest and smallest elements.
Requirements:
- Use an array.
- Use a loop to input the elements.
- Find both the maximum and minimum values.
- Do not sort the array.*/
#include<iostream>
using namespace std;

int main()
{
	int max=0;
	int min=0;
	int arr[10];
	cout<<"Enter 10 integers";
	for (int i=0;i<10;i++)
	{
		cin>>arr[i];
	}
	for(int j=0;j<10;j++)
	{
		if(arr[j]>max)
		{
			max=arr[j];
		}
		if(arr[j]<min)
		{
			min=arr[j];
		}
	}
	cout<<"The Maximum no is "<<max<<endl;
	cout<<"The Minimum no is "<<min<<endl;

}