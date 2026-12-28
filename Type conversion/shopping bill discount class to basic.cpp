/*A shopping store maintains customer purchase details using a class named ShoppingBill.

Each customer has:
- Customer name
- Total purchase amount
The store wants to convert the class object into a basic float value 
representing the final payable amount after applying a discount.

Discount policy:
Purchase amount	    Discount
Below ₹5,000	      5%
₹5,000–₹10,000	      10%
Above ₹10,000	      15%*/
#include<iostream>
#include<string>
using namespace std;

class ShoppingBill
{
	string name;
	float amount;
public:
	ShoppingBill(float a,string b)
	{
		amount=a;
		name=b;
	}
	operator float()
	{
		return amount;
	}
	void display()
	{
		cout<<"Customer Name: "<<name<<endl;
		cout<<"Original Amount: "<<amount<<endl;
	}
};
int main()
{
	float a;
	string b;
	float discount;
	cout<<"Enter Customer Name: "<<endl;
	cin>>b;
	cout<<"Enter Purchase amount: "<<endl;
	cin>>a;
	ShoppingBill S1(a,b);
	float c=S1;
	S1.display();
	if(c<5000)
		{
			discount=c-((c*5)/100);
			cout<<"Final Payable Amount: "<<discount;
		}
		else if(c>=5000 && c<=10000)
		{
			discount=c-((c*10)/100);
			cout<<"Final Payable Amount: "<<discount;
		}
		else if(c>10000)
		{
			discount=c-((c*15)/100);
			cout<<"Final Payable Amount: "<<discount;
		}
		else
		{
			cout<<"Invalid Input";
		}
	return 0;
}
