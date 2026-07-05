#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

namespace Permanent {
    // Permanent :: calculateSalary -> basic + 20% HRA - 10% tax
    double calculateSalary(double basic) {
        double hra = 0.20 * basic;
        double gross = basic + hra;
        double tax = 0.10 * gross;
        double net = gross - tax;
        return net;
    }
}

namespace Contract {
    // Contract :: calculateSalary -> basic + 10% allowance (no tax)
    double calculateSalary(double basic) {
        double allowance = 0.10 * basic;
        double net = basic + allowance;
        return net;
    }
}

int main() {
    // Required header
    cout << "Diwas Neupane | Sec: A | Roll No: 37" << '\n' << '\n';

    // Input
    string type;
    double basic = 0.0;

    cout << "Enter employee type (Permanent/Contract): ";
    if (!(cin >> type)) return 0;

    // Normalize input (case-insensitive check)
    for (auto &c : type) c = tolower(c);

    cout << "Enter basic salary: ";
    if (!(cin >> basic)) return 0;

    double finalSalary = 0.0;
    bool valid = true;

    if (type == "permanent" || type == "perm" || type == "p") {
        finalSalary = Permanent::calculateSalary(basic);
    } else if (type == "contract" || type == "cont" || type == "c") {
        finalSalary = Contract::calculateSalary(basic);
    } else {
        valid = false;
    }

    if (!valid) {
        cout << "\nInvalid employee type entered. Please use Permanent or Contract.\n";
        return 0;
    }

    // Print neatly formatted salary slip
    cout << '\n';
    cout << setfill('=') << setw(40) << "" << '\n';
    cout << setfill(' ') << left << setw(25) << "Employee Type:" << right << setw(15)
         << ( (type == "permanent" || type == "perm" || type == "p") ? "Permanent" : "Contract" ) << '\n';
    cout << left << setw(25) << "Basic Salary:" << right << setw(15) << fixed << setprecision(2) << basic << '\n';

    // Show breakdown depending on type
    if (type == "permanent" || type == "perm" || type == "p") {
        double hra = 0.20 * basic;
        double gross = basic + hra;
        double tax = 0.10 * gross;
        cout << left << setw(25) << "HRA (20%):" << right << setw(15) << fixed << setprecision(2) << hra << '\n';
        cout << left << setw(25) << "Gross Salary:" << right << setw(15) << fixed << setprecision(2) << gross << '\n';
        cout << left << setw(25) << "Tax (10%):" << right << setw(15) << fixed << setprecision(2) << tax << '\n';
    } else {
        double allowance = 0.10 * basic;
        cout << left << setw(25) << "Allowance (10%):" << right << setw(15) << fixed << setprecision(2) << allowance << '\n';
    }

    cout << left << setw(25) << "Net Salary:" << right << setw(15) << fixed << setprecision(2) << finalSalary << '\n';
    cout << setfill('=') << setw(40) << "" << '\n';

    return 0;
}
