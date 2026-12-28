#include<iostream>
using namespace std;

class Meter;

class Kilometer
{
    float km;

public:
    Kilometer(float a)
    {
        km = a;
    }

    operator Meter();
};

class Meter
{
    float m;

public:
    Meter(float a)
    {
        m = a;
    }

    void display()
    {
        cout << "Distance in Metres: " << m;
    }
};

Kilometer::operator Meter()
{
    return Meter(km * 1000);
}

int main()
{
    Kilometer k(5);

    Meter m = k;

    m.display();

    return 0;
}