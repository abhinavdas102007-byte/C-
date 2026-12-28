#include<iostream>
using namespace std;

namespace Square;
{
	void area(int b)
	{
		int a=b*b;
		cout<<"Area= "<<a;
	}
}
namespace Circle;
{
	void area(int b)
	{
		double a=3.14*b*b;
		cout<<"Area= "<<a;
	}
}
int main()
{
	Square::area(4);
	Circle::area(2);
}
