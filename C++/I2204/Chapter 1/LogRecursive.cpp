#include <iostream>

using namespace std;

// Recursively counts how many times n can be divided by 2 to reach 1.
// For a power of 2 (n = 2^k), this returns the exponent k.
int count2(int n) {
    // Base case: 1 is 2^0, so 0 more divisions are needed.
    if (n == 1)
        return 0;

    // Recursive step: count 1 for this division, then add the count for half of n.
    return 1 + count2(n / 2);
}

// Recursively prints a non-negative integer in binary from left to right.
void display_binary(int n) {
    // Keep recursing BEFORE printing so the deepest call prints the leftmost bit first.
    // When n is 0 or 1, (n > 1) is false, which acts as the base case to stop recursing.
    if (n > 1)
        display_binary(n / 2);

    // Runs as the call stack unwinds: prints the remainder (0 or 1) for this step.
    cout << n % 2;
}

int main() {
    int n;
    bool poweroftwo;

    // Keep prompting until the user enters a valid power of 2 (1, 2, 4, 8, 16, ...)
    do {
        cout << "enter n: ";
        cin >> n;

        // Reset the flag on every attempt so a past invalid input doesn't stick.
        poweroftwo = true;

        // 0 and negative integers are never powers of 2; reject them immediately
        // so they don't cause an infinite loop during repeated division.
        if (n <= 0) {
            poweroftwo = false;
        }
        else {
            // Work on a copy (temp) so n still holds the user's input for count2(n).
            int temp = n;

            // Repeatedly divide by 2 while temp is greater than 1.
            // If n == 1 (2^0), this loop is skipped and poweroftwo stays true.
            while (temp > 1) {
                // Any odd number greater than 1 cannot be a power of 2.
                if (temp % 2 != 0) {
                    poweroftwo = false;
                    break; // Exit early; no need to divide further
                }
                temp = temp / 2;
            }
        }
    } while (!poweroftwo); // Re-prompt if n failed the power-of-2 check

    // 1. count2(n) returns the exponent k (e.g., count2(8) -> 3).
    // 2. display_binary(...) prints k in binary (e.g., 3 -> 11).
    display_binary(count2(n));

    return 0;
}
