#include<iostream>
using namespace std;

int simpleInterest(float rate=5.0,float principal,float time)
{
	float totalamount=0;
	totalamount=principal+(principal*time*rate)/100;
	return totalamount;
}
int main()
{
	float rate,principal,time,total;
	int option;
	cout<<"Enter the Principal amount";
	cin>>principal;
	cout<<"Enter 1 for entering custom rate and enter 2 for default rate";
	cin>>option;
	if(option==1)
	{
		cin>>rate;
	}
	else 
	{
		return;
	}
	cout<<"Enter the time period";
	cin>>time;
	simpleInterest(rate,principal,time);
	return 0;
}