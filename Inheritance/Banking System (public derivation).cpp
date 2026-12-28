/*1. Banking System (public derivation)

Scenario: You are building a simple banking app where a SavingsAccount is an Account.

Task:

Create a base class Account with a protected variable double balance and 
a public function setBalance(double b).

Derive a class SavingsAccount using public derivation.

Add a public function addInterest(double rate) inside SavingsAccount 
that increases balance by balance * rate / 100 and prints the updated balance.

In main(), create a SavingsAccount object, call setBalance(1000), 
and then call addInterest(5).*/
#include<iostream>
using namespace std;

class Account
{
protected:
	double balance;
public:
	void setBalance(double b){
		balance = b;
	}

};
class SavingsAccount:public Account
{
public:
	void addInterest(double rate)
	{
		balance=balance+balance * rate / 100;
		cout<<"Updated Balance: "<<balance<<endl;
	}
};
int main()
{
	SavingsAccount s1;
	s1.setBalance(1000);
	s1.addInterest(5);
	return 0;
}