/*Write a complete C++ program with two classes, Sample1 and Sample2:

Sample1 has a private integer val1, initialized via a parameterized constructor, and a display() member function.

Sample2 has a private integer val2, initialized via a parameterized constructor, and a display() member function.

Write a common friend function void swapValues(Sample1 &s1, Sample2 &s2) that swaps the private values of 
s1 and s2.

In main(), create one object of each class, print their values before swapping, call swapValues(obj1, obj2), 
and print their values after swapping.*/
#include <iostream>
using namespace std;

class Sample2;

class Sample1 {
    int val1;
public:
    Sample1(int a) {
        val1 = a;
    }
    void display() {
        cout << val1;
    }
    friend void swapValues(Sample1 &, Sample2 &); // '&' matches definition
};

class Sample2 {
    int val2;
public:
    Sample2(int b) {
        val2 = b;
    }
    void display() {
        cout << val2;
    }
    friend void swapValues(Sample1 &, Sample2 &); // '&' matches definition
};

void swapValues(Sample1 &no1, Sample2 &no2) {
    int temp = no1.val1;
    no1.val1 = no2.val2;
    no2.val2 = temp;
}

int main() {
    int a, b;
    cout << "Enter 2 numbers to swap: ";
    cin >> a >> b;

    Sample1 S1(a);
    Sample2 S2(b);

    cout << "Before Swapping: ";
    S1.display();
    cout << " and ";
    S2.display();
    cout << endl;

    swapValues(S1, S2);

    cout << "After Swapping: ";
    S1.display();
    cout << " and ";
    S2.display();
    cout << endl;

    return 0;
}
