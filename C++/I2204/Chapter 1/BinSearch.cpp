/* 
    Binary Search: Algorithm used to search for an element in a SORTED array
    If the array is not sorted, you must sort it.
    How to do:
        1. Find middle element
        2. Compares the middle element with the element (x) we want to find
        3. If x < middle element, search left half
        4. If x > middle element, search right half
*/

#include <iostream>

using namespace std;

int BinSearch(int tab[], int low, int high, int x);

int main() {
    int tab[100], n, low = 0, high, x; // low will be the first index (always 0), high is the last index of the array

    cout << "Enter the array size: ";
    cin >> n;

    high = n - 1; // last index (n - 1 not n since index starts at 0 not 1)

    cout << "Enter the elements of the array: ";
    for (int i = 0; i < n; i++)
        cin >> tab[i];

    cout << "Enter the element to search for: ";
    cin >> x;

    cout << BinSearch(tab, low, high, x);

    return 0;
}

int BinSearch(int tab[], int low, int high, int x) {
    int mid;

    if (low > high) // if element doesnt exist in the array, return -1
        return -1;

    mid = (low + high) / 2; // calc middle index

    if (x == tab[mid]) // if element searching for is the same as middle of array
        return mid;

    if (x < tab[mid]) // search left half
        return BinSearch(tab, low, mid - 1, x); // high = mid - 1 so removed mid element and searches left part
    else // search right half
        return BinSearch(tab, mid + 1, high, x); // low = mid + 1 so removed mid element and searches right part
}

/* If not sorted:

#include <iostream>

using namespace std;

void BubbleSort(int A[], int n);
int BinarySearch(int A[], int low, int high, int x);

int main() {
    int n, A[100], x;

    do {
        cout << "Enter the size of the array: ";
        cin >> n;
    } while (n <= 0 || n > 100);

    for (int i = 0; i < n; i++) {
        cout << "Enter array #" << i + 1 << ": ";
        cin >> A[i];
    }

    BubbleSort(A, n);

    for (int i = 0; i < n; i++) {
        cout << A[i] << " ";
    }

    cout << "\nEnter the number in the array you wish to find: ";
    cin >> x;

    int low = 0;
    int high = n - 1;
    int res;

    res = BinarySearch(A, low, high, x);

    if (res == -1) {
        cout << "Number not found!";
    }
    else {
        cout << "Number found at index " << res;
    }

    return 0;
}

void BubbleSort(int A[], int n) {
    int temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (A[j] > A[j + 1]) {
                temp = A[j];
                A[j] = A[j + 1];
                A[j + 1] = temp;
            }
        }
    }
}

int BinarySearch(int A[], int low, int high, int x) {
    int mid;

    if (low > high) {
        return -1;
    }

    mid = (low + high) / 2;

    if (x == A[mid]) {
        return mid;
    }
    if (x > A[mid]) {
        return BinarySearch(A, mid + 1, high, x);
    }
    else {
        return BinarySearch(A, low, mid - 1, x);
    }

}

*/
