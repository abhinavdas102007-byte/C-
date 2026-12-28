/*A timing system records race durations in total seconds using a class named TotalSeconds.
 It wants to convert this duration into a structured time format (hours, minutes, and seconds) 
 using another class named StandardTime.

The conversion formulas are:

Hours = TotalSeconds / 3600

Minutes = (TotalSeconds % 3600) / 60

Seconds = TotalSeconds % 60

Sample Input:
Enter total seconds: 7384

Sample Output:
Standard Time: 2 hours, 3 minutes, 4 seconds*/
#include<iostream>
using namespace std;

class StandardTime;//Destination 

class TotalSeconds//source
{
	int total;
public:
	TotalSeconds(int a)
	{
		total=a;
	}
	operator StandardTime();
};
class StandardTime
{
	int hours,minutes,seconds,total;
public:
	StandardTime(int h,int m,int s)
	{
		hours=h;
		seconds=s;
		minutes=m;
	}
	void display()
	{
		cout<<"Hour: "<<hours<<endl;
		cout<<"Minute: "<<minutes<<endl;
		cout<<"Second: "<<seconds<<endl;
	}
};
TotalSeconds::operator StandardTime()
{
	int minutes,seconds,hours;
	minutes=(total%3600)/60;
	seconds=total%60;
	hours=minutes/60;
	return StandardTime(hours,minutes,seconds);
}
int main()
{
	int a;
	cout<<"Enter the Total Second: "<<endl;
	cin>>a;
	TotalSeconds t1(a);
	StandardTime s1=t1;
	s1.display();
	return 0;
}