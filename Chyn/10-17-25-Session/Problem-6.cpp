// ======================================================
// Problem 6 — Downward Triangle Pattern
// ======================================================
// This program asks the user for a positive integer n,
// and prints a downward-pointing triangle composed of
// asterisks (*) with n rows and (2n - 1) columns.
//
// Example (n = 4):
//
//     * * * * * * *
//       * * * * *
//         * * *
//           *
//
// ======================================================

#include <iostream>
using namespace std;

int main() {
    int n = 0;
    cout << "What is n? ";
    cin >> n;

    // Outer loop controls the number of rows.
    // Runs from r = 1 up to r = n.
    for (int r = 1; r <= n; r++) {

        // Inner loop controls the number of columns per row.
        // Each row has (2n - 1) total columns.
        for (int c = 1; c <= 2 * n - 1; c++) {

            // Condition for printing spaces or stars:
            // If c is to the left of the current row boundary (c < r)
            // or beyond the right boundary (c > 2n - r), print a space.
            // Otherwise, print a star.
            if (c < r || c > 2 * n - r)
                cout << " ";
            else
                cout << "*";
        }

        // Move to the next line after finishing a row.
        cout << "\n";
    }

    return 0;
}
