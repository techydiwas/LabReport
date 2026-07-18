#include <iostream>
using namespace std;

// The source class
class Kilometers {
private:
    float km;

public:
    // Constructor to initialize a Kilometers object
    Kilometers(float k) : km(k) {}

    // Public getter method to allow other classes (like Miles) to access private km
    float getKm() const {
        return km;
    }

    // Function to print kilometers
    void displayKilometers() {
        cout << "Kilometers: " << km << endl;
    }
};

// The destination class
class Miles {
private:
    float miles;

public:
    // Default constructor
    Miles() : miles(0) {}

    // Conversion constructor inside the Miles class
    // This converts a Kilometers object into a Miles object
    // Conversion factor: 1 km = 0.621371 miles
    Miles(Kilometers k) {
        miles = k.getKm() * 0.621371;
    }

    // Function to print miles
    void displayMiles() {
        cout << "Miles: " << miles << endl;
    }
};

int main() {
    // Student Info Display
    cout << "Diwas Neupane | Sec: A | Roll No: 37" << endl;

    float inputKm;
    cout << "Enter distance in Kilometers: ";
    cin >> inputKm;

    // Create source object
    Kilometers kObj(inputKm);
    
    // Convert source object to destination object
    // This line implicitly calls the conversion constructor Miles(Kilometers k)
    Miles mObj = kObj;

    kObj.displayKilometers();
    mObj.displayMiles();

    return 0;
}
