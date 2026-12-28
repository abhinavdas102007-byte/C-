#include <iostream>
using namespace std;
class Complex
{
    float real, imag;
public:
    Complex(float r = 0, float i = 0)
    {
        real = r;
        imag = i;
    }
    // Addition
    Complex operator + (Complex c)
    {
        return Complex(real + c.real, imag + c.imag);
    }
    // Subtraction
    Complex operator - (Complex c)
    {
        return Complex(real - c.real, imag - c.imag);
    }
    // Multiplication
    Complex operator * (Complex c)
    {
        return Complex(real * c.real - imag * c.imag,
                       real * c.imag + imag * c.real);
    }
    // Division
    Complex operator / (Complex c)
    {
        float d = c.real * c.real + c.imag * c.imag;

        return Complex((real * c.real + imag * c.imag) / d,
                       (imag * c.real - real * c.imag) / d);
    }

    void display()
    {
        cout << real << " + (" << imag << ")i" << endl;
    }
};

int main()
{
    Complex c1(4, 3);
    Complex c2(2, 1);
    Complex add = c1 + c2;
    Complex sub = c1 - c2;
    Complex mul = c1 * c2;
    Complex div = c1 / c2;

    cout << "Addition: ";
    add.display();

    cout << "Subtraction: ";
    sub.display();

    cout << "Multiplication: ";
    mul.display();

    cout << "Division: ";
    div.display();

    return 0;
}
/*When you write Complex add = c1 + c2;, 
C++ translates it behind the scenes into a normal function call: c1.operator+(c2).

return Complex(real + c.real, imag + c.imag);

What C++ sees:
return Complex(4 + 2, 3 + 1);

The Math:
return Complex(6, 4);*\