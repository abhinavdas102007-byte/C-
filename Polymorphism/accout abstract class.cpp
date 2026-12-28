#include <iostream>
using namespace std;

class Account
{
protected:
    float balance;

public:
    Account(float a)
    {
        balance = a;
    }

    void showbalance()
    {
        cout << "Current balance = " << balance << endl;
    }

    virtual void interest() = 0;
};

class saving : public Account
{
public:
    saving(float a) : Account(a) { }

    void interest()
    {
        balance = balance + (balance * 4) / 100;
    }
};

class FixedDeposit : public Account
{
public:
    FixedDeposit(float a) : Account(a) { }

    void interest()
    {
        balance = balance + (balance * 7) / 100;
    }
};

int main()
{
    saving s1(1000);
    FixedDeposit f1(1000);
    Account *p;

    p = &s1;
    p->interest();
    p->showbalance();    // 1040

    p = &f1;
    p->interest();
    p->showbalance();    // 1070
}