#include<iostream>
using namespace std;

class Time
{
	int min,minutes,hours;
public:
	Time(int a,int b)
	{
		minutes=a;
		hours=b;
	}
	operator int()
	{
		min=hours*60+minutes;
		return min;
	}
	void display()
	{
		cout<<"Hours: "<<hours<<endl;
		cout<<"Minutes: "<<minutes<<endl;
		cout<<"Total Minutes: "<<min<<endl;
	}
};
int main()
{
	int a,b;
	cout<<"Enter The Hours"<<endl;
	cin>>b;
	cout<<"Enter The Minutes"<<endl;
	cin>>a;
	Time T(a,b);
	int total = T;
	T.display();
	return 0;
	

}