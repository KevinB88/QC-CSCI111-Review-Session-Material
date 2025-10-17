// ============================================================
// Problem 12 - Alternating Triangles — Brute Force Solution
// ============================================================
//
// This program asks the user for an integer n, and prints n
// triangles made of the character 'X'. Each triangle has n rows.
//
// Every *second* triangle is upside down. The triangles are
// separated by a line of '-' symbols.
//
// Example for n = 4:
//
// x
// xx
// xxx
// xxxx
// ----
// xxxx
//  xxx
//   xx
//    x
// ----
// x
// xx
// xxx
// xxxx
// ----
// xxxx
//  xxx
//   xx
//    x
//
// ============================================================

#include <iostream>
using namespace std;

// ------------------------------------------------------------
// Function: trianglePrint
// Purpose:  Prints n triangles of size n, alternating between
//           upright and upside-down orientations.
// ------------------------------------------------------------
void trianglePrint(int n) {

    // Outer loop: controls how many triangles are printed.
    // For example, if n = 4, we print 4 triangles total.
    for (int k = 1; k <= n; k++) {

        // If the triangle number is odd, print upright pattern.
        if (k % 2 == 1) {
            // This nested loop creates the *upright* triangle.
            // Outer loop (i): counts rows from 1 to n.
            for (int i = 1; i <= n; i++) {
                // Inner loop (j): prints 'X' up to the current row number.
                for (int j = 1; j <= i; j++) {
                    cout << "X";
                }
                cout << "\n"; // Move to next line after each row.
            }
        } 
        // Otherwise, print the *upside-down* triangle.
        else {
            // This pattern starts with a full row of 'X's and removes
            // one from the left each time.
            for (int i = 1; i <= n; i++) {
                for (int j = 1; j <= n; j++) {
                    // For upside-down: spaces appear on the left as i increases.
                    if (j >= i) cout << "X";
                    else cout << " ";
                }
                cout << "\n";
            }
        }

        // Print a separator line of '-' after each triangle.
        // There are exactly n dashes per separator.
        for (int i = 0; i < n; i++) cout << "-";
        cout << "\n";
    }
}

// ------------------------------------------------------------
// Main function
// ------------------------------------------------------------
int main() {
    int userInput = 0;
    cout << "Input some positive integer: ";
    cin >> userInput;

    trianglePrint(userInput);

    return 0;
}
