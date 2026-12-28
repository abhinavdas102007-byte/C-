#include<iostream>
using namespace std;

void add(int a,int b)
{
	cout<<"Sum of two no is "<<a+b<<endl;
}
void add(int a,int b,int c)
{
	cout<<"Sum of three no is "<<a+b+c<<endl;
}
int main()
{
	add(2,3);
	add(2,3,4);
}