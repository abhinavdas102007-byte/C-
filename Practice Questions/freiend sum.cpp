/*Write a complete C++ program with two classes, ClassA and ClassB:

ClassA has a private integer numA, initialized via a parameterized constructor.

ClassB has a private integer numB, initialized via a parameterized constructor.

Declare a common friend function void addNumbers(ClassA objA, ClassB objB)
inside both classes so that it can access their private members and print their sum.

In main(), create one object of each class and call addNumbers(a, b).*/
#include <iostream>
using namespace std;

class B; // 1. Forward declaration so Class A recognizes 'B'

class A {
    float no1;
public:
    A(float a) {
        no1 = a;
    }
    friend void addNumbers(A, B); // 2. Declare friend in A
};

class B {
    float no2; // Kept float to match constructor parameter
public:
    B(float b) {
        no2 = b;
    }
    friend void addNumbers(A, B); // 3. Declare friend in B
};

// 4. Normal function definition (no 'friend' keyword, no 'A::')
void addNumbers(A objA, B objB) {
    cout << "Sum = " << (objA.no1 + objB.no2) << endl;
}

int main() {
    A a1(10.5);
    B b1(20.5);
    addNumbers(a1, b1); // Calls friend function directly without any dot operator
    return 0;
}