#include<iostream>
using namespace std;

class Addition_of_Digit
{
	int rem;
	int sum=0;
	int n;
public:
	void input()
	{
		cout<<"Enter a number";
		cin>>n;
	}
	void cal()
	{
		do{
			rem=n%10;
			sum=sum+rem;
			n=n/10;
		}while(n!=0);
	}
	void print()
	{
		cout<<"Sum of digit is "<<sum;
	}
};
int main()
{
	Addition_of_Digit ob;
	ob.input();
	ob.cal();
	ob.print();
	return 0;
}