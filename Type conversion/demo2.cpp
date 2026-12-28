#include<iostream>
using namespace std;

class A
{
    int x;

public:
    A(int a)
    {
        x = a;
    }

    int get()
    {
        return x;
    }
};

class B
{
    int y;

public:
    B(A obj)
    {
        y = obj.get();
    }

    void display()
    {
        cout << "Value = " << y;
    }
};

int main()
{
    A obj1(50);

    B obj2 = obj1;

    obj2.display();

    return 0;
}