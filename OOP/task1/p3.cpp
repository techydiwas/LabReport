#include <iostream>
#include <iomanip>
using namespace std;

// Inline function for square
inline double area(double side) {
    return side * side;
}

// Rectangle overload (int parameters)
double area(int length, int width) {
    return static_cast<double>(length * width);
}

// Triangle overload (double parameters, with default factor)
double area(double base, double height, double factor = 0.5) {
    return factor * base * height;
}

int main() {
    cout << "Diwas Neupane | Sec: A | Roll No: 37\n\n";

    int choice;
    cout << "Choose shape to calculate area:\n";
    cout << "1. Square\n2. Rectangle\n3. Triangle\n";
    cout << "Enter choice (1-3): ";
    cin >> choice;

    cout << fixed << setprecision(2);

    if (choice == 1) {
        double side;
        cout << "Enter side length: ";
        cin >> side;
        cout << "Area of Square = " << area(side) << endl;
    } else if (choice == 2) {
        int length, width;
        cout << "Enter length and width (integers): ";
        cin >> length >> width;
        cout << "Area of Rectangle = " << area(length, width) << endl;
    } else if (choice == 3) {
        double base, height;
        cout << "Enter base and height: ";
        cin >> base >> height;
        cout << "Area of Triangle = " << area(base, height) << endl;
    } else {
        cout << "Invalid choice!" << endl;
    }

    return 0;
}
