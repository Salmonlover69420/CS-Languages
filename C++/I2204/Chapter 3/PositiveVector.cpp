/*
    Write a C++ program that allows you to enter a one-dimensional array A of integers using dynamic allocation.
    The program also allows to:
        1.	Display to maximum of the elements of A.
        2.	Copy the positive elements of A into a one-dimensional array V.
        Vector V must be allocated dynamically in the memory. Display V at the end.
        3.	Display the index of the first even element in the array A by calling a function named indexOfEven.
        Solve this problem by two different methods: recursive and non-recursive.

    Sample Output:
        Enter n: 4
        Enter the elements of A: 4 -3 5 2
        The maximum of the elements of A is: 5
        The elements of V are: 4 5 2
        The index of the first even element is: 0

*/

#include <iostream>

using namespace std;

int indexOfEvenIterative(int *A, int n);
int indexOfEvenRec(int *A, int n, int i);

int main() {
    int n, max, NbPos = 0, res;
    int *A = nullptr;
    int *V = nullptr;

    do {
        cout << "Enter the size of the array: ";
        cin >> n;
    } while (n <= 0);


    A = new int[n];

    // Input into array A
    for (int i = 0; i < n; i++) {
        cout << "Enter the element of index " << i << ": ";
        cin >> A[i];
    }

    cout << '\n';

    // Find max element of A
    max = A[0];
    for (int i = 0; i < n; i++) {
        if (A[i] > max) {
            max = A[i];
        }
    }

    cout << "The maximum of elements of A is: " << max << '\n';

    // Getting size of the array (vector) V:
    for (int i = 0; i < n; i++) {
        if (A[i] > 0) {
            NbPos++;
        }
    }

    V = new int[NbPos];

    int nb = 0;
    for (int i = 0; i < n; i++) {
        if (A[i] > 0) {
            V[nb] = A[i];
            nb++; // go to the next index of V
        }
    }

    // Output elements of V
    cout << "The elements of V are: ";
    if (NbPos == 0) {
        cout << "None"; // If V is empty
    }
    else {
        for (int i = 0; i < NbPos; i++) {
            cout << V[i] << " ";
        }
    }
    cout << '\n';

    res = indexOfEvenIterative(A, n);
    cout << "The index of the first element is: " << res << '\n';

    res = indexOfEvenRec(A, n);
    cout << "The index of the first element is: " << res << '\n';


    delete[] A;
    A = nullptr;

    delete[] V;
    V = nullptr;

    return 0;
}

int indexOfEvenIterative(int A[], int n) { // int A[] can be int *A instead. They are equivalent
    for (int i = 0; i < n; i++) {
        if (A[i] % 2 == 0) {
            return i;
        }
    }

    return -1;
}

int indexOfEvenRec(int A[], int n, int i = 0) {
    if (i >= n) {
        return -1;
    }
    if (A[i] % 2 == 0) {
        return i;
    }

    return indexOfEvenRec(A, n, i + 1);
}
