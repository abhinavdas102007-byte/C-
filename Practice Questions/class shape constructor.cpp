#include<iostream>
#include <cmath>
using namespace std;

class SHAPE
{
	int no_of_vertices;
	int side1;
	int side2;
	int side3;
	int length;
	int breadth;
	float area;
	float perimeter;
	float s;
public:
	// Parameterized constructor
    SHAPE(int n)
    {
        no_of_vertices=n;
    }

	void compare()
	{
		if(no_of_vertices==0 || no_of_vertices==1)
		{
			cout<<"Invalid Input";
		}
		else if(no_of_vertices==2)
		{
			cout<<"It is a line";
		}
		else if(no_of_vertices==3)
		{
			cout<<"It is a triangle";
		}
		else if(no_of_vertices==4)
		{
			cout<<"It is a rectangle";
		}
		else
		{
			cout<<"Invalid input";
		}
	}
	void cal()
	{
		if(no_of_vertices==0 || no_of_vertices==1)
		{
			return;
		}
		else if(no_of_vertices==2)
		{
			return;
		}
		else if(no_of_vertices==3)
		{
			cout<<"\nEnter length of 1st side";
			cin>>side1;
			cout<<"\nEnter length of 2st side";
			cin>>side2;
			cout<<"\nEnter length of 3st side";
			cin>>side3;
			perimeter=side1+side2+side3;
			s=perimeter/2;
			area=sqrt(s*(s-side1)*(s-side2)*(s-side3));
			cout<<"\nPerimeter of triangle is "<<perimeter;
			cout<<"\nArea of triangle is "<<area;
		}
		else if(no_of_vertices==4)
		{
			cout<<"\nEnter length of rectangle";
			cin>>length;
			cout<<"\nEnter breadth of rectangle";
			cin>>breadth;
			perimeter=(length+breadth)*2;
			area=length*breadth;
			cout<<"\nPerimeter of rectangle is "<<perimeter;
			cout<<"\nArea of rectangle is "<<area;
		}
		else
		{
			return;
		}

	}
};
int main()
{
	int n;

    cout << "Enter no of Vertices(Point): ";
    cin >> n;

    SHAPE ob(n);

    ob.compare();
    ob.cal();

    return 0;
}

