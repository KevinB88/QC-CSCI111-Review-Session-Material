// ======================================================
// Problem 20 — Extended 'M' Pattern with Diagonal Lines
// ======================================================
//
// This program asks the user for a positive integer n
// and prints an extended letter-M pattern made of the
// character 'X'. The figure consists of n diagonal lines,
// each n rows tall. The diagonals slope upward and then
// downward in alternating sequence, forming an “M-like”
// shape that repeats across the screen.
//
// Each diagonal segment occupies n columns, so the full
// width of the figure is n × n columns.
//
// Example (n = 4):
//
//       XX           XX
//     X   X        X   X
//   X       X    X       X
// X           XX           X
//
// Example (n = 6) will produce six diagonal segments that
// alternate upward and downward across 36 columns.
//
// ======================================================

#include <iostream>
using namespace std;

int main() {
    int n = 0;
    cout << "What is n? ";
    cin >> n;

    // n rows, n*n columns
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n * n; j++) {

            // Determine which diagonal block j belongs to
            int m = (j - 1) / n;   // which diagonal (0 .. n-1)
            int t = j - m * n;     // column within that block (1 .. n)

            // Even m: upward slope   (X at column n - i + 1)
            // Odd  m: downward slope (X at column i)
            bool up   = (m % 2 == 0) && (t == n - i + 1);
            bool down = (m % 2 == 1) && (t == i);

            if (up || down)
                cout << 'X';
            else
                cout << ' ';
        }
        cout << '\n';
    }

    return 0;
}
