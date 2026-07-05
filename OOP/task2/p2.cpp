#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

class Employee {
private:
    int empId;
    string name;
    double basicSalary;
    double hra, da, grossSalary, tax, netSalary;

public:
    // Parameterized constructor
    Employee(int id, string n, double basic) {
        empId = id;
        name = n;
        basicSalary = basic;
        hra = da = grossSalary = tax = netSalary = 0;
    }

    // Calculate gross salary
    void calculateGrossSalary() {
        hra = 0.20 * basicSalary;
        da = 0.10 * basicSalary;
        grossSalary = basicSalary + hra + da;
    }

    // Calculate net salary
    void calculateNetSalary() {
        if (grossSalary > 50000) {
            tax = 0.10 * grossSalary;
        } else {
            tax = 0;
        }
        netSalary = grossSalary - tax;
    }

    // Display salary slip
    void displaySalarySlip() {
        cout << "\n" << setfill('=') << setw(50) << "" << '\n';
        cout << setfill(' ') << left << setw(25) << "Employee ID:" << right << setw(20) << empId << '\n';
        cout << left << setw(25) << "Name:" << right << setw(20) << name << '\n';
        cout << left << setw(25) << "Basic Salary:" << right << setw(20) << fixed << setprecision(2) << basicSalary << '\n';
        cout << left << setw(25) << "HRA (20%):" << right << setw(20) << hra << '\n';
        cout << left << setw(25) << "DA (10%):" << right << setw(20) << da << '\n';
        cout << left << setw(25) << "Gross Salary:" << right << setw(20) << grossSalary << '\n';
        cout << left << setw(25) << "Tax:" << right << setw(20) << tax << '\n';
        cout << left << setw(25) << "Net Salary:" << right << setw(20) << netSalary << '\n';
        cout << setfill('=') << setw(50) << "" << '\n';
    }
};

int main() {
    cout << "Diwas Neupane | Sec: A | Roll No: 37\n\n";

    int id;
    string name;
    double basic;

    cout << "Enter Employee ID: ";
    cin >> id;
    cin.ignore(); // clear buffer
    cout << "Enter Name: ";
    getline(cin, name);
    cout << "Enter Basic Salary: ";
    cin >> basic;

    Employee e(id, name, basic);
    e.calculateGrossSalary();
    e.calculateNetSalary();
    e.displaySalarySlip();

    return 0;
}
