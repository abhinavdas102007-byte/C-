#include<iostream>
using namespace std;

class Vehichle
{
public:
	void start()
	{
		cout<<"Vehicle started"<<endl;
	}
};
class Bike:public Vehichle
{
public:
	void start()
	{
		cout<<"Bike started"<<endl;
	}
};
int main()
{
	Bike b1;
	b1.start();
	Vehichle *v2=&b1;
	v2->start();
}