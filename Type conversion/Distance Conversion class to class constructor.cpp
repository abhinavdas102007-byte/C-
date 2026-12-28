/*A travel company stores distance in kilometres using a class named Kilometer. It wants to convert 
this distance into metres using another class named Meter.

The conversion formula is:

Meter = Kilometer * 1000
*/
#include<iostream>
using namespace std;

class Kilometer
{
	float kilometer;
public:
	Kilometer(int a)
	{
		kilometer=a;
	}
	float distance()
	{
		return kilometer;
	}
};
class Meter
{
	float meter,kilometer;
public:
	Meter(Kilometer K)
	{
		meter=K.distance()*1000;
		Kilometer=K.distance();
	}
	void display()
	{
		cout<<"Distance in Kilometres: "<<kilometer<<endl;
		cout<<"Distance in Metres: "<<meter<<endl;
	}
};
int main()
{
	int a;
	cout<<"Enter distance in kilometres: "<<endl;
	cin>>a;
	Kilometer K1(a);
	Meter M=K1;
	M.display();
	return 0;
}