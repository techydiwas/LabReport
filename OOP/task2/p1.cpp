#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

class Student {
private:
    int rollNo;
    string name;
    double marks[5];
    double total;
    double percentage;
    char grade;

public:
    // Parameterized constructor
    Student(int r, string n) {
        rollNo = r;
        name = n;
        total = 0;
        percentage = 0;
        grade = 'F';
    }

    // Input marks for 5 subjects
    void getMarks() {
        cout << "Enter marks for 5 subjects:\n";
        for (int i = 0; i < 5; i++) {
            cout << "Subject " << (i + 1) << ": ";
            cin >> marks[i];
        }
    }

    // Compute total, percentage, and grade
    void calculateResult() {
        total = 0;
        for (int i = 0; i < 5; i++) {
            total += marks[i];
        }
        percentage = total / 5.0;

        if (percentage >= 90) grade = 'A';
        else if (percentage >= 75) grade = 'B';
        else if (percentage >= 60) grade = 'C';
        else if (percentage >= 40) grade = 'D';
        else grade = 'F';
    }

    // Display complete result
    void displayResult() {
        cout << "\n" << setfill('=') << setw(50) << "" << '\n';
        cout << setfill(' ') << left << setw(25) << "Roll Number:" << right << setw(20) << rollNo << '\n';
        cout << left << setw(25) << "Name:" << right << setw(20) << name << '\n';

        cout << "\nMarks Obtained:\n";
        for (int i = 0; i < 5; i++) {
            cout << left << setw(15) << ("Subject " + to_string(i + 1)) 
                 << right << setw(10) << fixed << setprecision(2) << marks[i] << '\n';
        }

        cout << "\n" << left << setw(25) << "Total Marks:" << right << setw(20) << total << '\n';
        cout << left << setw(25) << "Percentage:" << right << setw(20) << fixed << setprecision(2) << percentage << "%" << '\n';
        cout << left << setw(25) << "Grade:" << right << setw(20) << grade << '\n';
        cout << setfill('=') << setw(50) << "" << '\n';
    }
};

int main() {
    cout << "Diwas Neupane | Sec: A | Roll No: 37\n\n";

    int roll;
    string name;

    cout << "Enter Roll Number: ";
    cin >> roll;
    cin.ignore(); // clear buffer
    cout << "Enter Name: ";
    getline(cin, name);

    Student s(roll, name);
    s.getMarks();
    s.calculateResult();
    s.displayResult();

    return 0;
}
