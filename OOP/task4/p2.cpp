#include <iostream>
using namespace std;

class Distance {
private:
    int feet;
    int inches;

public:
    // Parameterized constructor to initialize feet and inches
    Distance(int f, int i) : feet(f), inches(i) {}

    // Overloading the type conversion operator to convert Distance to float
    // This allows a Distance object to be treated as a float (total feet)
    operator float() {
        // The formula converts inches to a fraction of a foot and adds it to feet
        return feet + (inches / 12.0);
    }

    // Utility function to display the object's internal state
    void displayDistance() {
        cout << feet << " feet and " << inches << " inches" << endl;
    }
};

int main() {
    // Student Info Display
    cout << "Diwas Neupane | Sec: A | Roll No: 37" << endl;

    // Initializing a Distance object with 5 feet and 9 inches
    Distance distObj(5, 9);

    cout << "Original Distance: ";
    distObj.displayDistance();

    // Testing the conversion: The object distObj is assigned directly to a float variable
    // The compiler automatically calls the operator float() function
    float d = distObj;

    cout << "Converted to basic float (total feet): " << d << endl;

    return 0;
}
