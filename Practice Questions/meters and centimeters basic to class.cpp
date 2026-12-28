#include <iostream>
using namespace std;

class Length
{
    int meters, centimeters;

public:
    Length(int total)            // int -> Length
    {
        meters = total / 100;
        centimeters = total % 100;
    }

    void display()
    {
        cout << "Meters = " << meters << endl;
        cout << "Centimeters = " << centimeters << endl;
    }
};

int main()
{
    int a = 275;
    int b = 40;

    Length L1 = a;
    L1.display();    // 2 m, 75 cm

    Length L2 = b;
    L2.display();    // 0 m, 40 cm
}