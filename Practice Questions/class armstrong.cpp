#include <iostream>
using namespace std;

class Armstrong
{
    int n;
    int number = 0;
    int temp;
    int power = 0;
    int rem;

public:
    void input()
    {
        cout << "Enter a number: ";
        cin >> n;
        temp = n;
    }

    void no_of_digit()
    {
        temp=n;
        do
        {
            temp=temp/10;
            power++;
        } while (temp!=0);
    }
    void cal()
    {
        temp=n;
        while(temp!=0)
        {
            rem=temp%10;
            int p=1;
            for(int i=1;i<=power;i++)
            {
                p=p*rem;
            }
            number = number + p;
            temp = temp / 10;
        }
    }
    void output()
    {
        if (number == n)
        {
            cout << "It is an Armstrong number";
        }
        else
        {
            cout << "It is not an Armstrong number";
        }
    }
};

int main()
{
    Armstrong ob;

    ob.input();
    ob.no_of_digit();
    ob.cal();
    ob.output();

    return 0;
}