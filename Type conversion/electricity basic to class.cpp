/*An electricity department wants to calculate the electricity bill of a consumer.

The department receives the total electricity units consumed as an integer (basic data type). It wants to convert 
this integer into an object of class ElectricityBill using a constructor.

The class should calculate the bill according to the following rates:
Units consumed	            Rate per unit
First 100 units	                ₹2
Next 100 units (101–200)	    ₹3
Above 200 units	                ₹5*/
#include<iostream>
using namespace std;

class ElectricityBill
{
	int unit;
	int price=0;
public:
	ElectricityBill(int a)
	{
		unit=a;
		if(unit<=100 && unit>=0)
		{
			price=price+unit*2;
		}
		else if(unit>=101 && unit<=200)
		{
			price=price+(unit-100)*3+100*2;
		}
		else if(unit>200)
		{
			price=price+100*2+100*3+(unit-200)*5;
		}
		void display()
		{
			cout << "The Bill is: " << price;
		}
	}
};
int main()
{
	int a;
	cout<<"Enter the units";
	cin>>a;
	ElectricityBill E=a;
	E.display();
	return 0;
}
