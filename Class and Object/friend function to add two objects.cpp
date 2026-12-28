/*Write a program using a friend function to add two objects.
Requirements:
- Class Number contains one private integer x.
- Input x using a member function.
- Declare friend void add(Number a, Number b);.
- Create two objects, input both values, and call add(a, b).
- The friend function prints their sum.
Example: input 10 and 20 → Sum = 30.*/
#include<iostream>
using namespace std;

class Number
{
	int x;
public:
	friend void add(Number a,Number b);
	void input()
	{
		
	}
};
void add(Number a,Number b)
{
	int sum=
}
