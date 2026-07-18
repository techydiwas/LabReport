#include <iostream>
using namespace std;

class Distance {
private:
    int feet;
    float inches;

public:
    // Default constructor to initialize values to zero
    Distance() : feet(0), inches(0.0) {}

    // Conversion constructor: converts a basic float value (total feet) into a Distance object
    // According to the lab sheet, feet = (int)f and inches = (f - feet) * 12
    Distance(float f) {
        feet = (int)f;              // Type casting the float to int to get whole feet
        inches = (f - (float)feet) * 12.0; // Calculating the remaining fractional feet as inches
    }

    // Member function to display the distance in feet'-inches" format
    void displayDistance() {
        cout << feet << "'-" << inches << "\"" << endl;
    }
};

int main() {
    // Student Info Display
    cout << "Diwas Neupane | Sec: A | Roll No: 37" << endl;

    float totalFeetValue;
    cout << "Enter total distance in feet (e.g., 5.75): ";
    cin >> totalFeetValue;

    // The conversion constructor is called implicitly during this assignment
    Distance d = totalFeetValue; 

    cout << "Converted Distance: ";
    d.displayDistance();

    return 0;
}
