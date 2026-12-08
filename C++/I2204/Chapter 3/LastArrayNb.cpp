#include <iostream>

using namespace std;

bool checkArrayIter(int tab[], int size, int n) {
    if (n < 0) {
        return false;
    }

    int i = size - 1; // last element of the array
    do {
        if (i < 0) { // if n has more digits than the array has elements
            return false; // Ran out of array elements before finishing n's digits
        }
        if (tab[i] != n % 10) { // checks if the current digit matches
            return false; // Mismatch found
        }
        n /= 10; // removes last digit
        i--; // moves to the left once every time
    } while (n > 0); // so that if user enters 0 the loop checks it once

    return true;
}

bool checkArrayRec(int tab[], int size, int n) {
    if (n < 0 || size <= 0) {
        return false; // Negative n or ran out of array elements
    }
    if (n < 10) {
        return tab[size - 1] == n; // Only 1 digit left to check
    }
    if (tab[size - 1] != n % 10) {
        return false; // Last digit doesn't match
    }

    return checkArrayRec(tab, size - 1, n / 10);

    /*
        Call 1 (size = 5, n = 479): n is not < 10. Check tab[4] (9) == 479 % 10 (9) -> Yes so calls checkArrayRec(tab, 4, 47).
        Call 2 (size = 4, n = 47): n is not < 10. Check tab[3] (7) == 47 % 10 (7) -> Yes so calls checkArrayRec(tab, 3, 4).
        Call 3 (size = 3, n = 4): n < 10 is true. Evaluates tab[2] == 4 (4 == 4) and returns true.
        Returning back up: Call 3 hands true to Call 2, Call 2 hands true to Call 1, and Call 1 hands true to main()
    */
}

int main() {
    int size, n;
    int *tab = nullptr;

    do {
        cout << "Enter the size of the array: ";
        cin >> size;
    } while (size <= 0);

    tab = new int[size];

    for (int i = 0; i < size; i++) {
        cout << "Enter element " << i << ": ";
        cin >> tab[i];
    }

    cout << "Enter the integer n: ";
    cin >> n;

    if (checkArrayIter(tab, size, n)) {
        cout << "Iterative: true\n";
    } else {
        cout << "Iterative: false\n";
    }

    if (checkArrayRec(tab, size, n)) {
        cout << "Recursive: true\n";
    } else {
        cout << "Recursive: false\n";
    }

    delete[] tab;
    tab = nullptr;

    return 0;
}