/*Write a C++ program in which a friend class accesses a private member of another class.
Requirements:
1. Create class A with a private integer x.
2. Initialize x = 100 using a constructor.
3. Declare class B as a friend of class A.
4. In class B, write a member function display() that prints the value of x.
5. Create objects of both classes in main() and display x.*/
#include<iostream>
using namespace std;

class A
{
	int x;
public:
	friend class B;
	A()
	{
		x=100;
	}
};
class B
{
public:
	void display()
	{
		cout<<x;
	}
};
int main()
{
	A a1;
	B b1;
	a1.A();
	b1.display();
	return 0;
}