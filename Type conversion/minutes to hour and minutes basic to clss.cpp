#include<iostream>
using namespace std;

class Time
{
	int minutes,hours,total;
public:
	Time(int min)
	{
		total=min;
		cout<<"Total Minutes: "<<total<<endl;
		minutes=min%60;
		hours=min/60;
	}
	void display()
	{
		cout<<"Hours: "<<hours<<endl;
		cout<<"Minutes: "<<minutes<<endl;
	}
};
	int main()
	{
		int min;
		cout<<"Enter the total Minutes"<<endl;
		cin>>min;
		Time T=min;
		T.display();
		return 0;
	}