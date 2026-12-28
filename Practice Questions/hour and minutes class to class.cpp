//Create classes Hour and Minute. Convert an Hour object holding 3 into a Minute object, 
//and display 180
#include<iostream>
using namespace std;

class Minutes //destination
{
	int minute;
public:
	Minutes(int a)
	{
		minute=a;
	}
	void display()
	{
		cout<<"After conversion The Minutes is = "<<minute;
	}
};
class Hour //Source
{
	int hours;
public:
	Hour(int b)
	{
		hours=b;
	}
	operator Minutes()
	{
		return Minutes(hours*60);
	}
};
int main()
{
	Hour h1(3);
	Minutes M=h1;
	M.display();
}