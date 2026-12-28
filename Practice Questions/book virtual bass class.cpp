#include <iostream>
using namespace std;

class Item
{
protected:
    int id;

public:
    Item(int a)
    {
        id = a;
    }
};

class Book : virtual public Item
{
public:
    Book(int a) : Item(a) { }
};

class DVD : virtual public Item
{
public:
    DVD(int a) : Item(a) { }
};

class Combo : public Book, public DVD
{
public:
    Combo(int a) : Item(a), Book(a), DVD(a) { }

    void display()
    {
        cout << "ID = " << id << endl;
    }
};

int main()
{
    Combo c(101);
    c.display();        // ID = 101
}