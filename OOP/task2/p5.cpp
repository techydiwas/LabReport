#include <iostream>
using namespace std;

class Counter {
private:
    static int count; // shared across all objects

public:
    // Constructor increments count
    Counter() {
        count++;
        cout << "Constructor called. Object created. Current count = " << count << endl;
    }

    // Destructor decrements count
    ~Counter() {
        count--;
        cout << "Destructor called. Object destroyed. Current count = " << count << endl;
    }

    // Static function to return current count
    static int getCount() {
        return count;
    }
};

// Define and initialize static member
int Counter::count = 0;

int main() {
    cout << "Diwas Neupane | Sec: A | Roll No: 37\n\n";

    cout << "Initial count = " << Counter::getCount() << "\n\n";

    // Create first object
    Counter c1;
    cout << "Count after creating c1 = " << Counter::getCount() << "\n\n";

    {
        // Create objects in inner scope
        Counter c2, c3;
        cout << "Count inside inner scope = " << Counter::getCount() << "\n\n";
    } // c2 and c3 destroyed here

    cout << "Count after inner scope ends = " << Counter::getCount() << "\n\n";

    Counter c4;
    cout << "Count after creating c4 = " << Counter::getCount() << "\n\n";

    return 0;
}
