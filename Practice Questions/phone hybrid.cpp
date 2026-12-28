#include <iostream>
#include <string>
using namespace std;

class Device
{
public:
    string brand;
};

class Phone : virtual public Device
{
public:
    string number;
};

class Camera : virtual public Device
{
public:
    int megapixel;
};

class Smartphone : public Phone, public Camera
{
public:
    void display()
    {
        cout << "Brand = " << brand << endl;
        cout << "Phone no = " << number << endl;
        cout << "Camera = " << megapixel << " MP" << endl;
    }
};

int main()
{
    Smartphone s;
    s.brand = "Samsung";
    s.number = "12345";
    s.megapixel = 50;
    s.display();
}