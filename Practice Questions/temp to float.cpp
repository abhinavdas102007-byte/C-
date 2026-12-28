#include<iostream>
using namespace std;

class Tempurature
{
	int degree,tenths;
	float totaltemp;
public:
	Temperature(int a,int b)
	{
		degree=a;
		tenths=b;
	}
	operator float()
	{
		totaltemp=degree+(0.1*tenths);
		return totaltemp;
	}
};
int main()
{
	Temperature t(36, 5);
	float f = t;
	cout << f;
}