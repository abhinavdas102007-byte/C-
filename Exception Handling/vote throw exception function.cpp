#include <iostream>
using namespace std;

void checkage(int age)
{
    if (age < 18)
        throw age;

    cout << "You can vote" << endl;
}

int main()
{
    int a;
    cout << "Enter age: ";
    cin >> a;

    try
    {
        checkage(a);
    }
    catch (int x)
    {
        cout << x << " age can't vote" << endl;
    }
    catch (...)
    {
        cout << "Unknown problem" << endl;
    }
}