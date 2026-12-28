/*An electricity department stores the total units consumed by a household 
in a class named Units. It wants to convert this object into an 
object of another class named Bill, which calculates the electricity charges.

The electricity rates are:
Units	             Rate
First 100 units	   ₹2/unit
Next 100 units	   ₹4/unit
Above 200 units	   ₹6/unit

Sample input:
Enter electricity units: 250

Expected output:
Electricity Units: 250
Total Electricity Bill: Rs. 700*/
#include<iostream>
using namespace std;

class Units
{
	int unit;
public:
	Units(int u)
	{
		unit=u;
	}
	int ele_unit()
	{
		return unit;
	}
};
class Bill
{
	int unit,cost=0;
public:
	Bill(Units U)
	{
		unit=U.ele_unit();
		if(unit<=100)
		{
			cost=cost+2*unit;
		}
		else if(unit<=200)
		{
			cost=cost+2*100+4*(unit-100);
		}
		else if(unit>200)
		{
			cost=cost+2*100+4*100+6*(unit-200);
		}
	}
	void display()
	{
		cout<<"Electricity Units: "<<unit<<endl;
		cout<<"Total Electricity Bill: "<<cost<<endl;
	}
};
int main()
{
	int U;
	cout<<"Enter electricity units: "<<endl;
	cin>>U;
	Units u1(U);
	Bill b1=u1;
	b1.display();
	return 0;
}