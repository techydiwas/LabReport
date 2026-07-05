#include <iostream>
#include <iomanip>
using namespace std;

// Swap using ordinary value parameters (does not affect caller)
void swapByValue(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
}

// Swap using pointers (affects caller variables)
void swapByPointer(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Swap using references (affects caller variables)
void swapByReference(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    cout << "Diwas Neupane | Sec: A | Roll No: 37\n\n";

    int x = 10, y = 20;

    cout << "Initial values: x = " << x << ", y = " << y << "\n\n";

    // Swap by value
    swapByValue(x, y);
    cout << "After swapByValue: x = " << x << ", y = " << y 
         << " (unchanged because only copies were swapped)\n\n";

    // Swap by pointer
    swapByPointer(&x, &y);
    cout << "After swapByPointer: x = " << x << ", y = " << y 
         << " (changed because pointers dereference actual variables)\n\n";

    // Swap by reference
    swapByReference(x, y);
    cout << "After swapByReference: x = " << x << ", y = " << y 
         << " (changed because references directly modify caller variables)\n";

    return 0;
}
