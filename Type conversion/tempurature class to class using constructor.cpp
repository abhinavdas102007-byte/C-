#include<iostream>
using namespace std;

class Celsius
{
    float c;

public:
    Celsius(float x)
    {
        c = x;
    }

    float get()
    {
        return c;
    }
};

class Fahrenheit
{
    float f;

public:
    Fahrenheit(Celsius obj)
    {
        f = (obj.get() * 9 / 5) + 32;
    }

    void display()
    {
        cout << "Temperature in Fahrenheit: " << f;
    }
};

int main()
{
    Celsius c1(37);

    Fahrenheit f1 = c1;

    f1.display();

    return 0;
}