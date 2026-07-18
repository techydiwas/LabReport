#include <iostream>
using namespace std;

class Complex {
private:
    float real;
    float imag;

public:
    // Default constructor: initializes real and imag to 0
    Complex() : real(0), imag(0) {}

    // Parameterized constructor: initializes real and imag with provided values
    Complex(float r, float i) : real(r), imag(i) {}

    // Member function to overload the binary + operator
    // It adds the real parts and imaginary parts of two Complex objects
    Complex operator + (Complex c2) {
        Complex temp;
        temp.real = real + c2.real;
        temp.imag = imag + c2.imag;
        return temp;
    }

    // Member function to print the complex number in the form a + bi
    void displayComplex() {
        cout << real << " + " << imag << "i" << endl;
    }
};

int main() {
    // Student Info Display
    cout << "Diwas Neupane | Sec: A | Roll No: 37" << endl;

    // Creating two Complex objects using the parameterized constructor
    Complex c1(3.5, 2.5);
    Complex c2(1.5, 4.5);
    
    // Using the overloaded + operator
    Complex c3 = c1 + c2;

    cout << "Complex Number 1: ";
    c1.displayComplex();

    cout << "Complex Number 2: ";
    c2.displayComplex();

    cout << "Result of Addition: ";
    c3.displayComplex();

    return 0;
}
