/*Create Animal with a virtual function sound(), and children Dog and Cat. 
Use one Animal *p, 
point it first to a Dog and then to a Cat, and call p->sound() each time.*/
#include<iostream>
using namespace std;

class Animal
{
public:
	virtual void sound()
	{
		cout<<"sound"<<endl;
	}
};
class Dog:public Animal
{
public:
	void sound()
	{
		cout<<"BOW!!"<<endl;
	}
};
class Cat:public Animal
{
public:
	void sound()
	{
		cout<<"MEOW!!"<<endl;
	}
};
int main()
{
    Dog d;
    Cat c;
    Animal a;

    Animal *p;

    p = &a;
    p->sound();      // sound

    p = &d;
    p->sound();      // BOW!!

    p = &c;
    p->sound();      // MEOW!!
}