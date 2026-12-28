/*Create a class Shape with area() that prints "No shape". Create Square and Rectangle, and 
override area() in each to print the correct area. 
Then call the parent's area() once using the Square object.*/
#include <iostream>
using namespace std;

class Shape
{
public:
    void area()
    {
        cout << "No Shape" << endl;
    }
};

class Square : public Shape
{
    int side;

public:
    Square(int s)
    {
        side = s;
    }

    void area()
    {
        cout << "Area of Square = " << side * side << endl;
    }
};

class Rectangle : public Shape
{
    int length, breadth;

public:
    Rectangle(int l, int b)
    {
        length = l;
        breadth = b;
    }

    void area()
    {
        cout << "Area of Rectangle = " << length * breadth << endl;
    }
};

int main()
{
    Shape s1;
    Square s2(4);
    Rectangle r1(5, 3);

    s1.area();           // No Shape
    s2.area();           // Area of Square = 16
    r1.area();           // Area of Rectangle = 15
    s2.Shape::area();    // No Shape
}