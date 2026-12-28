/*Default and parameterized constructors
Write a C++ program that:
1. Creates a class Rectangle with length and breadth.
2. Uses a default constructor to set both values to 1.
3. Uses a parameterized constructor to accept both values.
4. Calculates and displays the area.
5. Creates one object using each constructor.
Expected output:
Area of default rectangle = 1
Area of parameterized rectangle = 50*/

#include<iostream>
using namespace std;

class Rectangle
{
	int length,breadth;
public:
	Rectangle()
	{
		length=1;
		breadth=1;
	}
	Rectangle(int a,int b)
	{
		length=a;
		breadth=b;
	}
	void caldisplay()
	{
		int area;
		area=length*breadth;
		cout<<"The area is "<<area;
	}
};
int main()
{
    Rectangle r1;
    Rectangle r2(10, 5);

    cout << "Default rectangle: ";
    r1.caldisplay();

    cout << "\nParameterized rectangle: ";
    r2.caldisplay();

    return 0;
}