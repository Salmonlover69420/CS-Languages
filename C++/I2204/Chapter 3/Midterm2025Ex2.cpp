#include <iostream>

using namespace std;

// Iterative implementation
bool checkArrayIt(int tab[], int size, int n) {
    if (n < 0 || size <= 0) {
        return false;
    }

    int i = size - 1;
    do {
        // Check bounds and compare the rightmost digit of n with tab[i]
        if (i < 0 || tab[i] != n % 10) {
            return false;
        }
        n /= 10;
        i--;
    } while (n > 0);  // do-while also handles n == 0 properly

    return true;
}

// Recursive implementation
bool checkArrayRec(int tab[], int size, int n) {
    if (n < 0 || size <= 0) {
        return false;
    }

    if (tab[size - 1] != n % 10) {
        return false;
    }

    // If n has only 1 digit left and it matched above, we are done
    if (n < 10) {
        return true;
    }

    // Step left in the array (size - 1) and drop the last digit of n (n / 10)
    return checkArrayRec(tab, size - 1, n / 10);
}

int main() {
    int tab[100], size, n;

    cout << "Enter number: ";
    cin >> n;

    do {
        cout << "Enter array size: ";
        cin >> size;
    } while (size <= 0 || size > 100);

    for (int i = 0; i < size; i++) {
        cout << "Index " << i << ": ";
        cin >> tab[i];
    }

    // FIX: pass (tab, size, n) to both functions
    if (checkArrayIt(tab, size, n)) {
        cout << "Iterative: Found\n";
    } else {
        cout << "Iterative: Not found\n";
    }

    if (checkArrayRec(tab, size, n)) {
        cout << "Recursive: Found\n";
    } else {
        cout << "Recursive: Not found\n";
    }

    return 0;
}
