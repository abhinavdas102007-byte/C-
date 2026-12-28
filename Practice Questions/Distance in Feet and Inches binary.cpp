#include <iostream>
using namespace std;

class Distance
{
    int foot, inches;

public:
    Distance(int a, int b)
    {
        foot = a;
        inches = b;
    }

    Distance operator+(Distance d)
    {
        int total = (foot * 12 + inches) + (d.foot * 12 + d.inches);
        return Distance(total / 12, total % 12);
    }

    Distance operator-(Distance d)
    {
        int total = (foot * 12 + inches) - (d.foot * 12 + d.inches);
        if (total < 0)
            total = 0;
        return Distance(total / 12, total % 12);
    }

    Distance operator*(int n)
    {
        int total = (foot * 12 + inches) * n;
        return Distance(total / 12, total % 12);
    }

    void display()
    {
        cout << foot << " ft " << inches << " in" << endl;
    }
};

int main()
{
    Distance a(5, 9), b(2, 8);
    Distance c(0, 0);

    c = a + b;          c.display();   // 8 ft 5 in
    c = a - b;          c.display();   // 3 ft 1 in
    c = b - a;          c.display();   // 0 ft 0 in
    c = b * 3;          c.display();   // 8 ft 0 in
    c = a + b * 2 - a;  c.display();   // 5 ft 4 in
}