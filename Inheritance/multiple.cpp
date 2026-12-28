/*Multiple inheritance
Write a program with:
- Class Student: stores rollno.
- Class Marks: stores mark.
- Class Result: inherits publicly from both Student and Marks.
- Display the roll number, marks, and result.
Example: roll number 12, marks 85 → display both values.*/
#include<iostream>
using namespace std;

class Student
{
	int rollno;
public:
	cout<<"Enter roll no";
	cin>>rollno;
	cout<<"Roll no is= "<<rollno;
};
class Marks
{
	int mark;
public:
	cout<<"Enter mark";
	cin>>mark;
	cout<<"Mark is= "<<mark;
};
class Result:public Student,public Marks
{
	cout<<"Here is the result"<<endl;
	Student();
	Marks();
};