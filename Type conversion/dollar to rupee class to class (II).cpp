/*Write a C++ program with two classes: Dollar (destination) and Rupee (source).

Dollar class: Contains a float usd data member, a parameterized constructor, and a display() function.

Rupee class: Contains a float inr data member and a parameterized constructor.

Conversion: Inside the Rupee class, write a conversion function to 
convert a Rupee object to a Dollar object. Use the conversion rate: 80 Rupees = 1 Dollar.

main() function: Instantiate a Rupee object with 4000, convert it 
to a Dollar object, and call display() on the resulting Dollar object.*/
#include<iostream>
using namespace std;

class Rupee;

class Dollar//destination
{
	float usd;
public:
	Dollar(int a)
	{
		usd=a;
	}
	void display()
	{
		cout<<"The amount in dollar: "<<usd<<endl;
	}
};
class Rupee//source
{
	float inr;
public:
	Rupee(int a)
	{
		inr=a;
	}
	operator Dollar();
};
Rupee::operator Dollar()
{
	return Dollar((float)inr/80);
}
int main()
{
	int a;
	cout<<"Enter the Rupee: "<<endl;
	cin>>a;
	Rupee r1(a);
	Dollar d1=r1;
	d1.display();

}