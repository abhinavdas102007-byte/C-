#include<iostream>
using namespace std;

class Number
{
    int x;

public:
    Number(int a)
    {
        x = a;
    }

    operator int()
    {
        return x;
    }
};

int main()
{
    Number n(25);    // Class type

    int a = n;       // Class to Basic conversion

    cout << a;

    return 0;
}