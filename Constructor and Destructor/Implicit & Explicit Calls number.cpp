#include<iostream>
using namespace std;

class Number
{
	int n;
public:
	Number(int a)
	{
		n=a;
		cout<<"Value="<<n<<endl;
	}
	~Number()
	{
		cout<<"Destroyed="<<n<<endl;
	}
};
int main()
{
	Number n1(10);
	Number n2=Number(20);
	n2.~Number();
}