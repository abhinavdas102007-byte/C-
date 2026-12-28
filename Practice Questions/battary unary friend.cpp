#include <iostream>
using namespace std;

class Battery
{
    int level;
public:
    Battery(int a)
    {
        level = a;
    }
    friend Battery operator++(Battery &b);
    friend Battery operator++(Battery &b, int);
    friend Battery operator--(Battery &b);
    friend Battery operator--(Battery &b, int);
    friend Battery operator-(const Battery &b);
    void display()
    {
        cout << "Battery Level is = " << level << endl;
    }
};

Battery operator++(Battery &b)        // ++b
{
    if (b.level < 100)
        b.level++;
    return Battery(b.level);          // new value
}

Battery operator++(Battery &b, int)   // b++
{
    Battery old(b.level);             // save first
    if (b.level < 100)
        b.level++;
    return old;                       // old value
}

Battery operator--(Battery &b)        // --b
{
    if (b.level > 0)
        b.level--;
    return Battery(b.level);
}

Battery operator--(Battery &b, int)   // b--
{
    Battery old(b.level);
    if (b.level > 0)
        b.level--;
    return old;
}

Battery operator-(const Battery &b)   // -b
{
    return Battery(100 - b.level);
}

int main()
{
    int a;
    cout << "Enter Battery level (0-100): ";
    cin >> a;

    Battery b(a);
    Battery c(0);

    c = b++;  b.display();  c.display();
    c = ++b;  b.display();  c.display();
    c = b--;  b.display();  c.display();
    c = --b;  b.display();  c.display();
    c = -b;   b.display();  c.display();
}