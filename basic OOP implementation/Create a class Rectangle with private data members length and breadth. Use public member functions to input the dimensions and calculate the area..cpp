/*Create a class Rectangle with private data members length and breadth.
Use public member functions to input the dimensions and calculate the area.*/
#include<iostream>
using namespace std;

class Rectangle
{
	float length,breadth;
public:
	void input()
	{
		cout<<"Enter length";
		cin>>length;
		cout<<"Enter Breadth";
		cin>>breadth;
	}
	void cal()
	{
		cout<<"Entered length is="<<length<<endl;
		cout<<"Entered breadth is="<<breadth<<endl;
		float area=length*breadth;
		cout<<"Area="<<area;
	}
};
int main()
{
	Rectangle R1;
	R1.input();
	R1.cal();
	return 0;
}