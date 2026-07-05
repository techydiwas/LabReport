#include <iostream>
#include <iomanip>
using namespace std;

// Function to compute sum, max, and min
void computeStats(int arr[], int n, int &sum, int &maxVal, int &minVal) {
    sum = 0;
    maxVal = arr[0];
    minVal = arr[0];

    for (int i = 0; i < n; i++) {
        sum += arr[i];
        if (arr[i] > maxVal) maxVal = arr[i];
        if (arr[i] < minVal) minVal = arr[i];
    }
}

// Function to check if array is sorted (ascending)
bool isSorted(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        if (arr[i] < arr[i - 1]) {
            return false;
        }
    }
    return true;
}

int main() {
    cout << "Diwas Neupane | Sec: A | Roll No: 37\n\n";

    int n;
    cout << "Enter number of elements in the array: ";
    cin >> n;

    int *arr = new int[n];
    cout << "Enter " << n << " integers:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int sum, maxVal, minVal;
    computeStats(arr, n, sum, maxVal, minVal);

    cout << "\n" << setfill('=') << setw(40) << "" << '\n';
    cout << setfill(' ') << left << setw(25) << "Sum of elements:" << right << setw(15) << sum << '\n';
    cout << left << setw(25) << "Maximum element:" << right << setw(15) << maxVal << '\n';
    cout << left << setw(25) << "Minimum element:" << right << setw(15) << minVal << '\n';
    cout << left << setw(25) << "Is array sorted?:" << right << setw(15) << (isSorted(arr, n) ? "Yes" : "No") << '\n';
    cout << setfill('=') << setw(40) << "" << '\n';

    delete[] arr;
    return 0;
}
