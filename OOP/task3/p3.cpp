#include <iostream>
using namespace std;

class Distance {
private:
    int feet;
    int inches;

public:
    // Default constructor: initializes feet and inches to 0
    Distance() : feet(0), inches(0) {}

    // Parameterized constructor
    Distance(int f, int i) : feet(f), inches(i) {}

    // Declaration of the friend function for binary + operator overloading
    // Unlike member functions, a friend function for a binary operator 
    // takes two objects as arguments.
    friend Distance operator + (Distance d1, Distance d2);

    // Member function to print the distance in the form feet'-inches"
    void displayDistance() {
        cout << feet << "'-" << inches << "\"" << endl;
    }
};

// Definition of the friend function
Distance operator + (Distance d1, Distance d2) {
    Distance temp;
    
    // Summing the components
    temp.inches = d1.inches + d2.inches;
    temp.feet = d1.feet + d2.feet;

    // Carry over logic: 12 inches = 1 foot
    if (temp.inches >= 12) {
        temp.feet += temp.inches / 12; // Add the quotient to feet
        temp.inches = temp.inches % 12; // Keep the remainder in inches
    }
    
    return temp;
}

int main() {
    // Student Info Display
    cout << "Diwas Neupane | Sec: A | Roll No: 37" << endl;

    // Creating two Distance objects
    Distance d1(5, 9);
    Distance d2(2, 7);

    // Adding the distances using the overloaded + operator
    Distance d3 = d1 + d2;

    cout << "Distance 1: ";
    d1.displayDistance();

    cout << "Distance 2: ";
    d2.displayDistance();

    cout << "Total Distance: ";
    d3.displayDistance();

    return 0;
}
