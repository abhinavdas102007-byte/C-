#include <iostream>
using namespace std;

class Bill
{
    float amount;

public:
    Bill(float a)
    {
        amount = a;
    }

    Bill operator+(Bill b)
    {
        Bill total(amount + b.amount);
        return total;
    }

    Bill operator-(Bill b)
    {
        if (amount > b.amount)
        {
            Bill disc(amount - b.amount);
            return disc;
        }
        Bill zero(0);
        return zero;
    }

    Bill operator*(Bill b)
    {
        Bill quan(amount * b.amount);
        return quan;
    }

    void display()
    {
        cout << amount << endl;
    }
};

int main()
{
    Bill price(50);
    Bill quantity(3);
    Bill discount(20);
    Bill c(0);

    c = price * quantity - discount;
    c.display();    // 130
}
