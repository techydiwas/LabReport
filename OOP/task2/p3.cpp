#include <iostream>
#include <iomanip>
using namespace std;

class Room {
private:
    double length, breadth, height;

public:
    // Default constructor
    Room() {
        length = breadth = height = 10;
    }

    // Parameterized constructor
    Room(double l, double b, double h) {
        length = l;
        breadth = b;
        height = h;
    }

    // Copy constructor
    Room(const Room &r) {
        length = r.length;
        breadth = r.breadth;
        height = r.height;
    }

    // Compute floor area
    double calculateArea() {
        return length * breadth;
    }

    // Compute volume
    double calculateVolume() {
        return length * breadth * height;
    }

    // Display dimensions, area, and volume
    void displayRoom() {
        cout << "\n" << setfill('=') << setw(50) << "" << '\n';
        cout << setfill(' ') << left << setw(25) << "Length (ft):" << right << setw(20) << length << '\n';
        cout << left << setw(25) << "Breadth (ft):" << right << setw(20) << breadth << '\n';
        cout << left << setw(25) << "Height (ft):" << right << setw(20) << height << '\n';
        cout << left << setw(25) << "Floor Area (sq ft):" << right << setw(20) << calculateArea() << '\n';
        cout << left << setw(25) << "Volume (cu ft):" << right << setw(20) << calculateVolume() << '\n';
        cout << setfill('=') << setw(50) << "" << '\n';
    }
};

int main() {
    cout << "Diwas Neupane | Sec: A | Roll No: 37\n\n";

    // Default constructor
    Room r1;
    cout << "Room created with Default Constructor:";
    r1.displayRoom();

    // Parameterized constructor
    double l, b, h;
    cout << "\nEnter dimensions for a new room (length breadth height): ";
    cin >> l >> b >> h;
    Room r2(l, b, h);
    cout << "Room created with Parameterized Constructor:";
    r2.displayRoom();

    // Copy constructor
    Room r3(r2);
    cout << "Room created with Copy Constructor (copy of parameterized room):";
    r3.displayRoom();

    return 0;
}
