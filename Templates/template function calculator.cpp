#include<iostream>
using namespace std;

template<class T>
class Calculator
{
	T no1,no2,temp;
public:
	T add(T a,T b)
	{
		no1=a;
		no2=b;
		temp=no1+no2;
		cout<<"Sum= "<<temp;
	}
	T multiply(T a, T b)
	{
		no1=a;
		no2=b;
		temp=no1*no2;
		cout<<"Product= "<<temp;
	}

};
int main()
{
	
}