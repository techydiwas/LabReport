#include <iostream>
#include <iomanip>
using namespace std;

void computeStats(int *marks, int n) {
    int highest = marks[0], lowest = marks[0], passed = 0;
    double sum = 0.0;

    for (int i = 0; i < n; i++) {
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest) lowest = marks[i];
        if (marks[i] >= 40) passed++;
        sum += marks[i];
    }

    double average = sum / n;

    cout << "\n" << setfill('=') << setw(40) << "" << '\n';
    cout << setfill(' ') << left << setw(25) << "Highest Mark:" << right << setw(15) << highest << '\n';
    cout << left << setw(25) << "Lowest Mark:" << right << setw(15) << lowest << '\n';
    cout << left << setw(25) << "Average Mark:" << right << setw(15) << fixed << setprecision(2) << average << '\n';
    cout << left << setw(25) << "Students Passed:" << right << setw(15) << passed << '\n';
    cout << setfill('=') << setw(40) << "" << '\n';
}

int main() {
    cout << "Diwas Neupane | Sec: A | Roll No: 37\n\n";

    int n;
    cout << "Enter number of students: ";
    cin >> n;

    int *marks = new int[n];
    cout << "Enter marks of " << n << " students:\n";
    for (int i = 0; i < n; i++) {
        cin >> marks[i];
    }

    computeStats(marks, n);

    char choice;
    cout << "\nDo you want to add more students? (y/n): ";
    cin >> choice;

    while (choice == 'y' || choice == 'Y') {
        int extra;
        cout << "How many more students to add? ";
        cin >> extra;

        int *newMarks = new int[n + extra];
        for (int i = 0; i < n; i++) {
            newMarks[i] = marks[i];
        }

        delete[] marks;
        marks = newMarks;

        cout << "Enter marks of " << extra << " new students:\n";
        for (int i = n; i < n + extra; i++) {
            cin >> marks[i];
        }

        n += extra;
        computeStats(marks, n);

        cout << "\nDo you want to add more students? (y/n): ";
        cin >> choice;
    }

    delete[] marks;
    return 0;
}
