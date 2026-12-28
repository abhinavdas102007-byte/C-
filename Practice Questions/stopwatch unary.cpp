#include <iostream>
using namespace std;

class Stopwatch
{
    int min, sec;

public:
    Stopwatch(int a, int b)
    {
        min = a;
        sec = b;
    }

    void operator++()
    {
        sec = sec + 1;
        if (sec == 60)
        {
            sec = 0;
            min = min + 1;
        }
    }

    void operator--()
    {
        if (sec > 0)
        {
            sec = sec - 1;
        }
        else if (min > 0)
        {
            min = min - 1;
            sec = 59;
        }
    }

    void display()
    {
        cout << "MIN = " << min << endl;
        cout << "SEC = " << sec << endl;
    }
};

int main()
{
    int a, b, c;
    cout << "Enter minutes and seconds (seconds 0-59)" << endl;
    cin >> a >> b;

    Stopwatch s1(a, b);

    cout << "1. ADD ONE SECOND" << endl;
    cout << "2. MINUS ONE SECOND" << endl;
    cin >> c;

    if (c == 1)
    {
        ++s1;
        s1.display();
    }
    else if (c == 2)
    {
        --s1;
        s1.display();
    }
    else
    {
        cout << "Invalid Input";
    }
}