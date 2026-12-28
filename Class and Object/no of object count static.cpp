/*Write a complete C++ program that counts the number of objects created.
Requirements:
1. Create a class Student.
2. Declare a static integer count.
3. Increment count whenever a Student object is created, using a constructor.
4. Create three objects in main().
5. Display the total number of objects.
Expected output:
Total objects: 3*/

#include<iostream>
using namespace std;

class Student
{
public:
	static int count=0;
	Student()
	{
		count=count+1;
	}
	void Display()
	{
		cout<<"No of times the Objects are ="<<count<<endl;
	}
};
int main()
{
	Student s1,s2,s3;
	s3.Display();
	return 0;
}