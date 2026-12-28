#include<iostream>
using namespace std;

void Swap(int &x,int &y)
{
	int temp;
	temp=x;
	x=y;
	y=temp;
}
int main()
{
	int a,b;
	cout<<"Enter the First no";
	cin>>a;
	cout<<"Enter the Second no";
	cin>>b;
	Swap(a,b);
	cout<<"After Swapping 1st no is "<<a<<"and 2nd is "<<b;
	return 0;

}