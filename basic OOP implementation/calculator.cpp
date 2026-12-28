/*Write a C++ program that creates a class Calculator with public member functions to:
1. Add two numbers.
2. Subtract two numbers.
3. Multiply two numbers.
4. Divide two numbers.*/
#include<iostream>
using namespace std;

class Calculator
{
	int no1,no2;
public:
	void add(int a,int b)
	{
		no1=a;
		no2=b;
		int sum=no1+no2;
		cout<<"After adding the value is "<<sum;
	}
	void sub(int a,int b)
	{
		no1=a;
		no2=b;
		int subt=no1-no2;
		cout<<"After subtracting the value is "<<subt;
	}
	void mul(int a,int b)
	{
		no1=a;
		no2=b;
		int mult=no1*no2;
		cout<<"After multiplication the value is "<<mult;
	}
	void div(int a,int b)
	{
		no1=a;
		no2=b;
		float divi=no1/no2;
		cout<<"After dividing the value is "<<divi;
	}
};
int main()
{
	Calculator cal1;
	int a,b,c;
	cout<<"Enter two no";
	cin>>a>>b;
	cout<<"Choose the option"<<endl;
	cout<<"1.Addition\n2.Subtraction\n3.Multiplication\n4.Division";
	cin>>c;
	if(c==1)
	{
		cal1.add(a,b);
	}
	else if(c==2)
	{
		cal1.sub(a,b);
	}
	else if(c==3)
	{
		cal1.mul(a,b);
	}
	else if(c==4)
	{
		cal1.div(a,b);
	}
	else
	{
		cout<<"Invalid option";
	}
	return 0;
}