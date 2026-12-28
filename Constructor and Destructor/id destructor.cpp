#include<iostream>
using namespace std;

class Demo
{
	int id;
public:
	Demo(int a)
	{
		id=a;
		cout<<"Object "<<id<<" created"<<endl;
	}
	~Demo()
	{
		cout<<"Object "<<id<<" destroyed"<<endl;
	}
};
int main()
{
	Demo d1(1);
	Demo d2(2);
	Demo d3(3);
}