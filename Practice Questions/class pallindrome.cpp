#include<iostream>
using namespace std;

class Pallindrome

{
	int n;
	int rem;
	int temp;
	int rev=0;
public:
	void input()
	{
		cout<<"Enter a Number";
		cin>>n;
		temp=n;
	}
	void cal()
	{
		while(temp!=0)
		{
			rem=temp%10;
			rev=rev*10+rem;
			temp=temp/10;
		}
	}
	void output()
	{
		if(rev==n)
		{
			cout<<"It is pallindrome";
		}
		else
		{
			cout<<"It is not pallindrome";
		}
	}
};
int main()
{
	Pallindrome ob;
	ob.input();
	ob.cal();
	ob.output();
	return 0;
}