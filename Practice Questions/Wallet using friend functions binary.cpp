#include <iostream>
using namespace std;

class Money
{
    int rupees, paise;

public:
    Money(int a, int b)
    {
        rupees = a;
        paise = b;
    }

    friend Money operator+(Money m1, Money m2)
    {
        int total = (m1.rupees * 100 + m1.paise) + (m2.rupees * 100 + m2.paise);
        return Money(total / 100, total % 100);
    }

    friend Money operator-(Money m1, Money m2)
    {
        int total = (m1.rupees * 100 + m1.paise) - (m2.rupees * 100 + m2.paise);
        if (total < 0)
            total = 0;
        return Money(total / 100, total % 100);
    }

    friend Money operator*(Money m1, int n)    // a * 2
    {
        int total = (m1.rupees * 100 + m1.paise) * n;
        return Money(total / 100, total % 100);
    }

    friend Money operator*(int n, Money m1)    // 3 * b
    {
        return m1 * n;                         // reuse the one above
    }

    friend Money operator+(int n, Money m1)    // 10 + a
    {
        return Money(m1.rupees + n, m1.paise);
    }

    void display()
    {
        cout << rupees << " rupees " << paise << " paise" << endl;
    }
};

int main()
{
    Money a(5, 75), b(2, 50);

    (a + b).display();    // 8 rupees 25 paise
    (a - b).display();    // 3 rupees 25 paise
    (a * 2).display();    // 11 rupees 50 paise
    (3 * b).display();    // 7 rupees 50 paise
    (10 + a).display();   // 15 rupees 75 paise
}