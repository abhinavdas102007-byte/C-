/*Create a class Account with a public function showBalance(). 
Create Savings using private derivation. Call the balance from main() without getting an error.*/
#include <iostream>
using namespace std;

class Account
{
public:
    void showbalance()
    {
        cout << "Balance = 5000" << endl;
    }
};

class saving : private Account
{
public:
    void show()              // public doorway
    {
        showbalance();       // allowed inside the class
    }
};

int main()
{
    saving s1;
    s1.show();               // Balance = 5000
}