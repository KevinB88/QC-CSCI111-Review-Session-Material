// ============================================================
// Demonstration: Using the 'break' Statement in Loops
// ============================================================
//
// The 'break' statement immediately exits the nearest loop.
// It is commonly used to stop an infinite loop, end a search
// early, or exit a loop when a condition is satisfied.
//
// This file contains several examples demonstrating how 'break'
// works in both while and for loops.
//
// ============================================================

#include <iostream>
using namespace std;

int main() {

    // --------------------------------------------------------
    // Example 1: Break inside a while loop
    // --------------------------------------------------------
    //
    // This infinite loop stops when i == 10.
    // The 'break' exits the while loop immediately.
    //
    int i = 0;
    while (true) {
        if (i == 10) {
            cout << "Example 1: While loop ended at i = " << i << "\n\n";
            break;
        }
        i++;
    }

    // --------------------------------------------------------
    // Example 2: Break inside a for loop
    // --------------------------------------------------------
    //
    // The loop runs from i = 0 to 199, but stops at i == 15.
    //
    for (int i = 0; i < 200; i++) {
        cout << i << " apples are great!\n";
        if (i == 15) {
            cout << "Example 2: For loop stopped early at i = 15\n\n";
            break;
        }
    }

    // --------------------------------------------------------
    // Example 3: Using break with user input (sentinel value)
    // --------------------------------------------------------
    //
    // The user can keep entering numbers until they type -1.
    //
    int number;
    cout << "Example 3: Enter numbers (enter -1 to stop):\n";
    while (true) {
        cin >> number;
        if (number == -1) {
            cout << "Loop stopped by user.\n\n";
            break;
        }
        cout << "You entered: " << number << "\n";
    }

    // --------------------------------------------------------
    // Example 4: Using break to stop searching early
    // --------------------------------------------------------
    //
    // The program searches for a specific number in an array.
    // Once found, it breaks out of the loop immediately.
    //
    int numbers[] = {3, 8, 15, 23, 42, 56};
    int size = 6;
    int search = 23;
    bool found = false;

    for (int i = 0; i < size; i++) {
        if (numbers[i] == search) {
            cout << "\nExample 4: Found " << search << " at index " << i << "\n\n";
            found = true;
            break;
        }
    }

    if (!found)
        cout << "\nExample 4: " << search << " not found.\n\n";

    // --------------------------------------------------------
    // Example 5: Breaking after reaching a sum limit
    // --------------------------------------------------------
    //
    // The loop adds numbers until the total exceeds 50.
    //
    int total = 0;
    for (int i = 1; i <= 100; i++) {
        total += i;
        if (total > 50) {
            cout << "Example 5: Sum exceeded 50 at i = " << i << "\n";
            break;
        }
    }
    cout << "Final total = " << total << "\n\n";

    // --------------------------------------------------------
    // Example 6: Break in nested loops
    // --------------------------------------------------------
    //
    // Demonstrates that 'break' only exits the *inner* loop.
    //
    cout << "Example 6: Nested loop demonstration\n";
    for (int i = 1; i <= 3; i++) {
        for (int j = 1; j <= 3; j++) {
            cout << "(" << i << ", " << j << ") ";
            if (i == j)
                break;  // exits the inner loop only
        }
        cout << "\n";
    }

    cout << "\nAll examples completed successfully.\n";
    return 0;
}
