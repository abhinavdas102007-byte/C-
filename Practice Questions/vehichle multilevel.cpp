#include <iostream>
#include <string>
using namespace std;

class Vehicle
{
protected:
    string brand;

public:
    Vehicle(string a)
    {
        brand = a;
    }
};

class Car : public Vehicle
{
protected:
    string model;

public:
    Car(string a, string b) : Vehicle(a)
    {
        model = b;
    }
};

class ElectricCar : public Car
{
    string battery;

public:
    ElectricCar(string a, string b, string c) : Car(a, b)
    {
        battery = c;
    }

    void display()
    {
        cout << "Brand = " << brand << endl;
        cout << "Model = " << model << endl;
        cout << "Battery = " << battery << endl;
    }
};

int main()
{
    string a, b, c;
    cout << "Enter brand: ";
    cin >> a;
    cout << "Enter model: ";
    cin >> b;
    cout << "Enter battery: ";
    cin >> c;

    ElectricCar E(a, b, c);
    E.display();
}