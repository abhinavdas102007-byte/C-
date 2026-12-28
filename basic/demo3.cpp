#include<iostream>
int main()
{
	int a;
	int b;
	std::cout<<"Enter Two nos";/* '<<' is called Insertion operator */
	std::cin>>a>>b;/* '>>' is called Extraction operator */
	std::cout<<"The two nos are "<<a<<" and "<<b;
	std::cout<<"\nSum of both nos is "<<a+b;
	return 0;
}