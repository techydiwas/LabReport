#include <iostream>
#include <iomanip>
using namespace std;

class ComplexNumber {
private:
    double real;
    double imag;

public:
    // Default constructor
    ComplexNumber() {
        real = 0;
        imag = 0;
    }

    // Parameterized constructor
    ComplexNumber(double r, double i) {
        real = r;
        imag = i;
    }

    // Add two complex numbers
    ComplexNumber addComplex(ComplexNumber c2) {
        return ComplexNumber(real + c2.real, imag + c2.imag);
    }

    // Subtract two complex numbers
    ComplexNumber subComplex(ComplexNumber c2) {
        return ComplexNumber(real - c2.real, imag - c2.imag);
    }

    // Display complex number
    void displayComplex() {
        cout << fixed << setprecision(2);
        cout << real;
        if (imag >= 0)
            cout << " + " << imag << "i";
        else
            cout << " - " << -imag << "i";
    }
};

int main() {
    cout << "Diwas Neupane | Sec: A | Roll No: 37\n\n";

    double r1, i1, r2, i2;
    cout << "Enter real and imaginary part of first complex number: ";
    cin >> r1 >> i1;
    cout << "Enter real and imaginary part of second complex number: ";
    cin >> r2 >> i2;

    ComplexNumber c1(r1, i1);
    ComplexNumber c2(r2, i2);

    cout << "\nFirst Complex Number: ";
    c1.displayComplex();
    cout << "\nSecond Complex Number: ";
    c2.displayComplex();

    ComplexNumber sum = c1.addComplex(c2);
    ComplexNumber diff = c1.subComplex(c2);

    cout << "\n\nSum: ";
    sum.displayComplex();
    cout << "\nDifference: ";
    diff.displayComplex();
    cout << endl;

    return 0;
}
