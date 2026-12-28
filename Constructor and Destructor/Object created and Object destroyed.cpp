/*write a program in which the constructor prints "Object created" a
nd the destructor prints "Object destroyed"*/
#include<iostream>
using namespace std;

class Constructor
{
public:
	Constructor()
	{
		cout<<"Object is created";
	}
	~Constructor()
	{
		cout<<"Object is destroyed"
	}
}