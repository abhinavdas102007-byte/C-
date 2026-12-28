/*Write a C++ program to calculate the factorial of a number using a recursive function.
Requirements:
- Define a function int factorial(int n).
- Use recursion, not a loop inside the function.
- Handle 0! = 1.
Example: Input 5 → Output 120.*/

#include <iostream>
using namespace std;

int factorial(int n)
{
    if (n == 0 || n == 1)
    {
        return 1;
    }

    return n * factorial(n - 1);
}

int main()
{
    int n;

    cout << "Enter a non-negative integer: ";
    cin >> n;

    if (n < 0)
    {
        cout << "Invalid input";
        return 0;
    }

    cout << "The factorial is " << factorial(n);

    return 0;
}
