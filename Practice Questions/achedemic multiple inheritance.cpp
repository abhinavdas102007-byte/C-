#include <iostream>
using namespace std;

class Academic
{
protected:
    int marks;

public:
    Academic(int a)
    {
        marks = a;
    }
};

class Sports
{
protected:
    int score;

public:
    Sports(int b)
    {
        score = b;
    }
};

class Result : public Academic, public Sports
{
public:
    Result(int a, int b) : Academic(a), Sports(b)
    {
    }

    void display()
    {
        cout << "Academic marks = " << marks << endl;
        cout << "Sports score = " << score << endl;
        cout << "Total = " << marks + score << endl;
    }
};

int main()
{
    int a, b;
    cout << "Enter academic marks: ";
    cin >> a;
    cout << "Enter sports score: ";
    cin >> b;

    Result r1(a, b);
    r1.display();
}