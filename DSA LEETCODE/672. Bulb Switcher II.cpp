#include <iostream>
using namespace std;

class Solution {
public:
    int flipLights(int n, int presses) {
        int result = 0;

        if (n == 1) {
            if (presses == 0) {
                result = 1;
            } else if (presses > 0 && presses <= 1000) {
                result = 2;
            }
        } else if (n == 2) {
            if (presses == 0) {
                result = 1;
            } else if (presses == 1) {
                result = 3;
            } else if (presses > 1 && presses <= 1000) {
                result = 4;
            }
        } else if (n >= 3 && n <= 1000) {
            if (presses == 0) {
                result = 1;
            } else if (presses == 1) {
                result = 4;
            } else if (presses == 2) {
                result = 7;
            } else if (presses >= 3 && presses <= 1000) {
                result = 8;
            }
        }

        return result;
    }
};

int main() {
    int a, b;
    cout << "Enter no of bulbs = ";
    cin >> a;
    cout << "Enter no of presses = ";
    cin >> b;

    Solution s1;
    cout << "Different possible statuses = " << s1.flipLights(a, b) << endl;

    return 0;
}
