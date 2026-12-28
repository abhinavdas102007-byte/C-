#include<iostream>
using namespace std;

int main()
{
    int n;
    int a = 0;
    int a2 = 1;

    cout << "Enter no of terms to print from Fibonacci series: ";
    cin >> n;

    for(int i = 1; i <= n; i++)
    {
        cout << a << " ";

        int temp = a + a2;
        a = a2;
        a2 = temp;
    }

    return 0;
}