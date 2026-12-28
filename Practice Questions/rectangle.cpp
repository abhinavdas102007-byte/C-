#include<iostream>
using namespace std;

class Rectangle
{
	float height,width;
public:
	Rectangle(float h=0 , float w=0)
	{
		height=h;
		width=w;
	}
	float operator *(Rectangle r)//area
	{
		return(height*width);
	}
};
int main()
{
	float h1,h2,w1,w2;
	cout<<"Enter 2 height of 2 rectangle";
	cin>>h1>>h2;
	cout<<"Enter 2 width of 2 rectangle";
	cin>>w1>>w2;
	Rectangle r1(h1,w1);
	Rectangle r2(h2,w2);
	Rectangle Area1=h1*w1;
	Rectangle Area2=h2*w2;
	if(Area1>Area2)
	{
		cout<<"Rectangle 1 is larger";
	}
	else if(Area2>Area1)
	{
		cout<<"Rectangle 2 is larger";
	}
	else
	{
		cout<<"Both rectangle is equal";
	}
}