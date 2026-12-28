#include<iostream>
using namespace std;

class circle

{
	float r,Area,Perimeter;
	public:
	void input()
	{
		cout<<"Enter radius";
		cin>>r;
	}
	void cal()
	{
		Area=3.14*r*r;
		Perimeter=2*3.14*r;
	}
	void display()
	{
		cout<<"Area="<<Area;
		cout<<"Perimeter="<<Perimeter;
	}
};
int main()
	{
		circle ob;
		ob.input();
		ob.cal();
		ob.display();
		return 0;
	}