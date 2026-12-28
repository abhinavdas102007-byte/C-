#include <iostream>
using namespace std;

template <class T>
T sum(T a, T b)
{
    cout << "Template with two: ";
    return a + b;
}

template <class T>
T sum(T a, T b, T c)
{
    cout << "Template with three: ";
    return a + b + c;
}

int sum(int a, int b)
{
    cout << "Normal function: ";
    return a + b;
}

int main()
{
    cout << sum(2, 3) << endl;
    cout << sum(2.5, 3.5) << endl;
    cout << sum(1, 2, 3) << endl;
}