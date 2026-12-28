/*Create a class BankAccount with a private data member balance. Write public member functions to:
1. Deposit money.
2. Withdraw money only if sufficient balance is available.
3. Display the current balance.*/
#include<iostream>
using namespace std;

class BankAccount
{
	float balance=10000;
public:
	void deposit()
	{
		cout<<"Enter the amount to be deposited";
		float depo;
		cin>>depo;
		balance=balance+depo;
	}
	void withdraw()
	{
		int ammo;
		cout<<"Enter the withdraw ammount";
		cin>>ammo;
		if(ammo>balance)
		{
			cout<<"Entered amount is not available";
			return;
		}
		else
		{
			balance=balance-ammo;
			cout<<"Amount left="<<balance;
		}

	}
	void display()
	{
		cout<<"Current balance="<<balance;
	}
};
int main()
{
	BankAccount Acc1;
	int key;
	cout<<"1.Deposit"<<endl;
	cout<<"2.Withdraw"<<endl;
	cout<<"3.Balance"<<endl;
	cout<<"Enter the choosed option no";
	cin>>key;
	if(key==1)
	{
		Acc1.deposit();
	}
	else if(key==2)
	{
		Acc1.withdraw();
	}
	else if(key==3)
	{
		Acc1.display();
	}
	else
	{
		cout<<"Invalid option";
	}
	return 0;
}