/*Write a complete C++ program with these requirements:
- Class Number contains private integers a and b.
- A member function inputs both values.
- A friend function largest(Number n) compares them and prints the larger value.
- Call the friend function correctly from main().
Example: input 12 25 → output Largest = 25.*/
#include<iostream>
using namespace std;

class Number
{
	int a,b;
public:
	friend int largest(Number n);
	void input()
	{
		cout<<"Input 2 nos to compare";
		cin>>a>>b;
	}
};
int largest(Number n)
{
	if(n.a>n.b)
	{
		cout<<n.a<<" is Largest";
	}
	else if(n.b>n.a)
	{
		cout<<n.b<<" is Largest";
	}
	else
	{
		cout<<"Both are equal";
	}
}
int main()
{
	Number N1;
	N1.input();
	largest(N1);
	return 0;
}
