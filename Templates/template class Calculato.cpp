#include<iostream>
using namespace std;

template<class T>
class Calculator
{
	T no1,no2,temp;
public:
	Calculator(T a,T b)
	{
		no1=a;
		no2=b;
	}
	void() add()
	{
		temp=no1+no2;
		cout<<"Sum= "<<temp;
	}
	void multiply()
	{
		temp=no1*no2;
		cout<<"Product= "<<temp;
	}

};
int main()
{
	Calculator<int>c1(4, 5);
	Calculator<double>c2(2.5, 2.0);
	c1.add();
	c1.multiply();
	c2.add();
	c2.multiply();
	return 0;
}