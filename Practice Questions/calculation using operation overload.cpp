#include<iostream>
using namespace std;

class Complex
{
	float imag,real;
public:
	Complex(float r=0;float i=0)
	{
		real=r;
		imag=i;
	}
	Complex operator + (Complex C)
	{
		return(real+C.real,imag+C.imag);
	}
	Complex operator - (Complex C)
	{
		return(real-C.real,imag+C.imag);
	}
	Complex operator *(Complex C)
	{
		return(real * C.real - imag * C.imag,real * C.imag + imag * C.real);
	}
	Complex operator /(Complex C)
	{
		float d = C.real * C.real + C.imag * C.imag;
        return Complex((real * C.real + imag * C.imag) / d,(imag * C.real - real * C.imag) / d);
	}
	void display()
    {
        cout << real << " + (" << imag << ")i" << endl;
    }
};
int main()
{
    Complex C1(4, 3);
    Complex C2(2, 1);
    Complex add = C1 + C2;
    Complex sub = C1 - C2;
    Complex mul = C1 * C2;
    Complex div = C1 / C2;

    cout << "Addition: ";
    add.display();

    cout << "Subtraction: ";
    sub.display();

    cout << "Multiplication: ";
    mul.display();

    cout << "Division: ";
    div.display();

