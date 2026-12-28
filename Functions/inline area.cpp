/*Write a C++ program that defines an inline function square() to return the square of an integer.
Requirements:
- Use the inline keyword.
- Accept an integer from the user.
- Display the square using the function.*/
#include<iostream>
using namespace std;

inline int square(int x)
{
	return x*x;
}
int main()
{
	int x;
	cout<<"Enter a integer to find square"<<endl;
	cin>>x;
	cout<<"Square of "<<x<<" is "<<square(x);
	return 0;
}