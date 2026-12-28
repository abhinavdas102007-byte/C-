/*Function Overloading
Write a C++ program to calculate the area of:
- A square, using one integer argument.
- A rectangle, using two integer arguments.
- A circle, using one double argument.
Use function overloading with the same function name area().
Expected function declarations:
int area(int side);
int area(int length, int breadth);
double area(double radius);


Use \(\pi = 3.14\) for the circle.*/
#include<iostream>
using namespace std;

int area(int side)
{
	int A;
	A=side*side;
	cout<<"Area of square is= "<<A;
}
int area(int length, int breadth)
{
	int A;
	A=length*breadth;
	cout<<"Area of rectangle is= "<<A;
}
double area(double radius)
{
	double A;
	A=3.14*radius*radius;
	cout<<"Area of circle is= "<<A;

}
int main()
{
	int side,length,breadth,i;
	double radius;
	cout<<"Choose one of the following shape to find area of:-"<<endl;
	cout<<"\n1.Square\n2.rectangle\n3.circle";
	cin>>i;
	if(i==1)
	{
		cout<<"Enter the side length of square";
		cin>>side;
		area(side);
	}
	else if(i==2)
	{
		cout<<"Enter the length and breadth of rectangle";
		cin>>length>>breadth;
		area(length,breadth);
	}
	else if(i==3)
	{
		cout<<"Enter the radius of circle";
		cin>>radius;
		area(radius);
	}
	else
	{
		cout<<"Invalid option";
	}
	return 0;
}