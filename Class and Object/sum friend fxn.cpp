/*Write a complete C++ program that:
1. Creates a class Numbers with two private integers, a and b.
2. Inputs both numbers using a member function.
3. Declares a friend function sum(Numbers n).
4. Uses that friend function to access the private members and print their sum.
Expected example: input 10 20 → output Sum = 30*/
#include<iostream>
using namespace std;

class Numbers
{
	int a,b;
public:
	friend void sum(Numbers n);
	void input()
	{
		cout<<"Enter 2 nos"<<endl;
		cin>>a>>b;
	}

};
void sum(Numbers n)
{
	cout<<"Sum of both no is= "<<n.a+n.b<<endl;
}
int main()
{
	Numbers N1;
	N1.input();
	sum();
	return 0;
}