#include<iostream>
using namespace std;

class Shape
{
public:
	virtual void area()=0;
};
class Square:public Shape
{
public:
	void area()
	{
		cout<<"Area of Square= "<<4*4<<endl;
	}

};
class Circle:public Shape
{
public:
	void area()
	{
		cout<<"Area of Circle= "<<3.14*2*2<<endl;
	}
};
int main()
{
	Square s;
	Circle c;
	Shape *p;
	p=&s;
	p->area();
	p=&c;
	p->area();
}