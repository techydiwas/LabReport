#include <iostream>
using namespace std;

class Time {
private:
    int hours;
    int minutes;

public:
    // Default constructor to initialize time to 00:00
    Time() : hours(0), minutes(0) {}

    // Parameterized constructor to initialize time with specific values
    Time(int h, int m) : hours(h), minutes(m) {}

    // Friend function declaration to overload the + operator
    friend Time operator + (Time t1, Time t2);

    // Friend function declaration to overload the == operator
    friend bool operator == (Time t1, Time t2);

    // Member function to display time in hh:mm format
    void displayTime() {
        // Adding leading zeros for formatting if minutes are less than 10
        cout << (hours < 10 ? "0" : "") << hours << ":" 
             << (minutes < 10 ? "0" : "") << minutes << endl;
    }
};

// Definition of friend function for addition
Time operator + (Time t1, Time t2) {
    Time temp;
    temp.minutes = t1.minutes + t2.minutes;
    temp.hours = t1.hours + t2.hours;

    // Carry over logic: 60 minutes = 1 hour
    if (temp.minutes >= 60) {
        temp.hours += temp.minutes / 60;
        temp.minutes = temp.minutes % 60;
    }
    return temp;
}

// Definition of friend function for equality check
bool operator == (Time t1, Time t2) {
    // Returns true only if both hours and minutes match
    return (t1.hours == t2.hours && t1.minutes == t2.minutes);
}

int main() {
    // Student Info Display
    cout << "Diwas Neupane | Sec: A | Roll No: 37" << endl;

    Time t1(2, 45);
    Time t2(1, 20);
    Time t3(2, 45);

    cout << "Time 1: "; t1.displayTime();
    cout << "Time 2: "; t2.displayTime();
    cout << "Time 3: "; t3.displayTime();

    // Testing addition operator
    Time total = t1 + t2;
    cout << "\nTotal Time (t1 + t2): ";
    total.displayTime();

    // Testing equality operator
    cout << "\nComparing t1 and t2: ";
    if (t1 == t2) cout << "They are equal." << endl;
    else cout << "They are not equal." << endl;

    cout << "Comparing t1 and t3: ";
    if (t1 == t3) cout << "They are equal." << endl;
    else cout << "They are not equal." << endl;

    return 0;
}
