#include <iostream>
using namespace std;

class Length
{
    int totalcentimeters;

public:
    Length(int total)            // int -> Length
    {
        totalcentimeters = total;
    }

    operator int()               // Length -> int
    {
        return totalcentimeters;
    }
};

int main()
{
    Length L3(360);
    int x = L3;
    cout << x;                   // 360
}