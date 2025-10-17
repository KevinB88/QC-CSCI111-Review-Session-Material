// ======================================================
// Random Number Generation Examples in C++
// ======================================================
//
// This example demonstrates how to use the C standard
// library functions rand(), srand(), and time() to
// produce random integers within a specified range.
//
// The expression:
//      rand() % N
// produces integers between 0 and N - 1.
//
// To generate numbers between minVal and maxVal inclusive:
//      (rand() % (maxVal - minVal + 1)) + minVal
//
// ======================================================

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));  // Seeds the random number generator with current time

    int maxVal = 50;
    int minVal = 45;
    int randomN = 0;

    // Example: Random integer between 0 and N-1
    int N = 10;
    int randomExample = rand() % N;
    cout << "Example random number between 0 and " << N - 1 << ": " << randomExample << "\n\n";

    cout << "15 random numbers between " << minVal << " and " << maxVal << ":\n";

    // Generate 15 random integers in [minVal, maxVal]
    for (int i = 0; i < 15; i++) {
        randomN = (rand() % (maxVal - minVal + 1)) + minVal;
        cout << randomN << "\n";
    }

    return 0;
}
