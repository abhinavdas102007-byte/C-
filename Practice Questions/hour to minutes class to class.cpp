#include <iostream>
using namespace std;

class Hour                      // source: written first now
{
    int hours;
public:
    Hour(int b)
    {
        hours = b;
    }

    int getHours()              // lets others read hours
    {
        return hours;
    }
};

class Minutes                   // destination
{
    int minute;
public:
    Minutes(Hour h)             // Hour -> Minutes
    {
        minute = h.getHours() * 60;
    }

    void display()
    {
        cout << "Minutes = " << minute;
    }
};

int main()
{
    Hour h1(3);
    Minutes M = h1;             // calls Minutes(Hour h)
    M.display();                // Minutes = 180
}