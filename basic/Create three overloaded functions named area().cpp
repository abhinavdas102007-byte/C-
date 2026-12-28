#include<iostream>
using namespace std;

float Area(float r)
{
	float area;
	area=3.14*r*r;
	return area;
}
float Area(int s)
{
	int area;
	area=s*s;
	return area;

}
float Area(int l,int b)
{
	int area;
	area=l*b;
	return area;
}
int main()
{
	cout<<"Area of Circle is "<<Area(2.5f);
	cout<<"Area of Square is "<<Area(2);
	cout<<"Area of Rectangle is "<<Area(3,4);
}