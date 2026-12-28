#include<iostream>
#include<cmath>
using namespace std;

class Circle
{
    int x, y;
    float r;
    
public:
    // Parameterized constructor
    Circle(int x1, int y1, float r1)
    {
        x = x1;
        y = y1;
        r = r1;
    }

    float area()
    {
        return 3.14*r*r;
    }

    float perimeter()
    {
        return 2*3.14*r;
    }

    friend void compare(Circle c1,Circle c2);
};

void compare(Circle c1, Circle c2)
{
    if(c1.r==c2.r)
    {
        cout<<"\nBoth circles are equal.";
    }
    else if(c1.r > c2.r)
    {
        cout<<"\nCircle 1 is larger.";
    }
    else
    {
        cout<<"\nCircle 2 is larger.";
    }

    cout<<"\n\nArea of Circle 1 = " << c1.area();
    cout <<"\nPerimeter of Circle 1 = " << c1.perimeter();

    cout <<"\n\nArea of Circle 2 = "<<c2.area();
    cout <<"\nPerimeter of Circle 2 = "<<c2.perimeter();
}

int main()
{
    int x1, y1, x2, y2;
    float r1, r2;

    cout << "Enter centre (x,y) and radius of Circle 1: ";
    cin >> x1 >> y1 >> r1;

    cout << "Enter centre (x,y) and radius of Circle 2: ";
    cin >> x2 >> y2 >> r2;

    Circle c1(x1, y1, r1);
    Circle c2(x2, y2, r2);

    compare(c1, c2);

    return 0;
}