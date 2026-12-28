#include <iostream>
using namespace std;

int main() {
    int balance = 1000;
    int a;

    cout << "Enter amount to withdraw: ";
    cin >> a; // 1. Read user input

    try {
        if (a <= 0) {
            throw a;
        }
        else if (a > balance) {
            throw "Insufficient balance!";
        }
        else {
            balance = balance - a;
            // 2. Print success here (no exception was thrown)
            cout << "Withdrawal successful! Remaining balance: " << balance << endl;
        }
    }
    catch (int x) {
        cout << "Invalid amount! Must be greater than 0." << endl;
    }
    catch (const char* msg) {
        cout << msg << endl;
    }
    catch (...) {
        cout << "An unknown error occurred." << endl;
    }

    return 0;
}