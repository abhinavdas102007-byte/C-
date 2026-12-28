#include <iostream>
using namespace std;

class Duration
{
    int hours, minutes, seconds;

public:
    Duration(int total)          // int -> Duration
    {
        hours = total / 3600;
        minutes = (total / 60) - (hours * 60);
        seconds = total % 60;
    }

    void display()
    {
        cout << "Hours = " << hours << endl;
        cout << "Minutes = " << minutes << endl;
        cout << "Seconds = " << seconds << endl;
    }
};

int main()
{
    int movie = 7384;
    Duration d = movie;
    d.display();                 // 2 hours, 3 minutes, 4 seconds
}