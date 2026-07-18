#include <iostream>
using namespace std;

// Requirement from source: Rupees must be declared/defined before the Dollars class
// because the Dollars class needs to know about the Rupees type for its operator.
class Rupees {
private:
    float amount;

public:
    // Default constructor
    Rupees() : amount(0) {}

    // Parameterized constructor to initialize the amount
    Rupees(float amt) : amount(amt) {}

    // Method to display the amount in the form "Rs. amount" [3]
    void displayRupees() {
        cout << "Rs. " << amount << endl;
    }
};

class Dollars {
private:
    float amount;

public:
    // Parameterized constructor [2]
    Dollars(float amt) : amount(amt) {}

    // Overloading the type conversion operator inside the Dollars class
    // to convert a Dollars object into a Rupees object [2]
    operator Rupees() {
        // Conversion logic: 1 Dollar = 135 Rupees [2]
        float convertedAmount = amount * 135; 
        return Rupees(convertedAmount);
    }

    void displayDollars() {
        cout << "$" << amount << endl;
    }
};

int main() {
    // Student Info Display
    cout << "Diwas Neupane | Sec: A | Roll No: 37" << endl;

    float input;
    cout << "Enter amount in Dollars: ";
    cin >> input;

    // Creating a Dollars object
    Dollars d1(input);

    // This line triggers the conversion operator "operator Rupees()"
    // converting a Dollars object (d1) into a Rupees object (r1)
    Rupees r1 = d1;

    cout << "Dollars: ";
    d1.displayDollars();

    cout << "Converted to Rupees: ";
    r1.displayRupees();

    return 0;
}
