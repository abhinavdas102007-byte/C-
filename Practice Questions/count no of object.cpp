/*Write a complete C++ program to create a class Tracker that keeps count of:

Total number of objects created so far (totalCreated).

Number of objects currently alive (activeCount).*/
#include <iostream>
using namespace std;

class Tracker {
    static int totalCreated;
    static int activeCount;

public:
    // Constructor: runs every time an object is created
    Tracker() {
        totalCreated++;
        activeCount++;
        cout << "Object created -> Total: " << totalCreated
             << ", Alive: " << activeCount << endl;
    }

    // Destructor: runs automatically when an object goes out of scope or is deleted
    ~Tracker() {
        activeCount--;
        cout << "Object destroyed -> Total: " << totalCreated
             << ", Alive: " << activeCount << endl;
    }

    // Static member function can access static data members directly
    static void showStatus() {
        cout << "[Status] Total Created: " << totalCreated
             << " | Currently Alive: " << activeCount << endl;
    }
};

// Mandatory outside-class definition for static data members
int Tracker::totalCreated = 0;
int Tracker::activeCount = 0;

int main() {
    Tracker t1, t2; // 2 objects created (Total: 2, Alive: 2)

    {
        Tracker t3; // Created inside local block (Total: 3, Alive: 3)
    } // t3 is automatically destroyed here (Total: 3, Alive: 2)

    Tracker* ptr = new Tracker(); // Dynamic object created (Total: 4, Alive: 3)
    delete ptr;                   // Dynamic object destroyed (Total: 4, Alive: 2)

    Tracker::showStatus();
    return 0; // t2 and t1 destroyed in reverse order when main ends
}