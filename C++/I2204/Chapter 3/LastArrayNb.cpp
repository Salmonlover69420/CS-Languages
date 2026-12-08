#include <iostream>

using namespace std;

bool checkArrayIter(int tab[], int size, int n) {
    if (n < 0) {
        return false;
    }

    int i = size - 1;
    do {
        if (i < 0) {
            return false; // Ran out of array elements before finishing n's digits
        }
        if (tab[i] != n % 10) {
            return false; // Mismatch found
        }
        n /= 10;
        i--;
    } while (n > 0);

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