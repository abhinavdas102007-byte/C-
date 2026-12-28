/*A currency exchange company stores an amount in Indian Rupees using a class named Rupees.
It wants to convert that amount into US Dollars using another class named Dollar.

Assume:
1 USD = ₹84

Sample input:
Enter amount in Rupees: 8400

Expected output:
Amount in Rupees: 8400
Amount in Dollars: 100*/
#include<iostream>
using namespace std;

class Rupees
{
	int rupee;
public:
	Rupees(int a )
	{
		rupee=a;
	}
	int rupee_()
	{
		return rupee;
	}
};
class Dollar
{
	float dollars,Rup;
public:
	Dollar(Rupees R)
	{
		dollars=(float)(R.rupee_()/84);
		Rup=R.rupee_();
	}
	void display()
	{
		cout<<"Amount in Rupees: "<<Rup<<endl;
		cout<<"Amount in Dollars: "<<dollars<<endl;
	}
};
int main()
{
	int a;
	cout<<"Enter amount in Rupees: "<<endl;
	cin>>a;
	Rupees r1(a);
	Dollar d1=r1;
	d1.display();
	return 0;
}