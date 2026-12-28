/*Write a complete C++ program to create a class Time with private integer members hours and minutes.

Use a parameterized constructor (with default arguments 0, 0) to initialize objects.

Overload the binary + operator using a member function so that adding two 
Time objects (t3 = t1 + t2;) properly carries over every 60 minutes into 1 hour 
(e.g., 2 hr 40 min + 1 hr 35 min = 4 hr 15 min).

Include a display() function and test it in main().*/
#include <iostream>
using namespace std;

class Time {
    int hours, minutes;
public:
    Time(int a = 0, int b = 0) {
        hours = a;
        minutes = b;
    }

    Time operator + (Time t) {
        Time temp;
        temp.minutes = minutes + t.minutes;
        temp.hours = hours + t.hours + (temp.minutes / 60); // Carry extra hours
        temp.minutes = temp.minutes % 60;                   // Keep remaining minutes (< 60)
        return temp;
    }

    void display() {
        cout << hours << " hr " << minutes << " min" << endl;
    }
};

int main() {
    Time t1(2, 40), t2(1, 35), t3;
    t3 = t1 + t2; // Calls t1.operator+(t2)
    
    cout << "Time 1: "; t1.display();
    cout << "Time 2: "; t2.display();
    cout << "Total : "; t3.display();
    return 0;
}