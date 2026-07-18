#include <iostream>
using namespace std;

class Counter {
private:
    int count;

public:
    // Constructor that initializes count, defaulting to 0 [1]
    Counter(int c = 0) : count(c) {}

    // Prefix version: increments count then returns the updated object [1]
    Counter operator ++ () {
        ++count;
        return *this; 
    }

    // Postfix version: returns the old value then increments count [1]
    // The 'int' parameter is a dummy used by the compiler to distinguish postfix [1]
    Counter operator ++ (int) {
        Counter temp = *this; // Store the current state
        count++;              // Increment the actual member
        return temp;          // Return the old state
    }

    // Member function to display the current value of count [1, 2]
    void displayCount() {
        cout << "Current Count: " << count << endl;
    }
};

int main() {
    // Student Info Display
    cout << "Diwas Neupane | Sec: A | Roll No: 37" << endl;

    Counter c1(10);
    
    cout << "Initial state:" << endl;
    c1.displayCount();

    // Testing Prefix Increment
    cout << "\nApplying Prefix (++c1):" << endl;
    ++c1;
    c1.displayCount();

    // Testing Postfix Increment
    cout << "\nApplying Postfix (c1++):" << endl;
    c1++;
    c1.displayCount();

    return 0;
}
