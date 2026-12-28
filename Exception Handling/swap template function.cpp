#include <iostream>
using namespace std;

template <class T>
void swapValues(T &a, T &b)
{
    T temp;
    temp = a;       // save a
    a = b;          // b goes into a
    b = temp;       // old a goes into b
}

int main()
{
    int x = 5, y = 10;
    swapValues(x, y);
    cout << x << " " << y << endl;    // 10 5

    char p = 'A', q = 'B';
    swapValues(p, q);
    cout << p << " " << q << endl;    // B A
}
