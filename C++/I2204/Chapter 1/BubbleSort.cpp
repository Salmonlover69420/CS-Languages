/*
    Sort an array in increasing order.
    Useful for binary search where the array must be sorted.
*/

void BubbleSort(int A[], int n) {
    int temp;

    // Outer loop: run n - 1 passes (each pass locks 1 largest element at the end).
    // Once n - 1 elements are in place, A[0] is automatically sorted.
    // Also safely does nothing if n <= 1.
    for (int i = 0; i < n - 1; i++) {

        // Inner loop: walk the unsorted part of the array from left to right.
        // "- 1" prevents A[j + 1] from reading out of bounds.
        // "- i" skips the last i elements that are already locked in place.
        for (int j = 0; j < n - 1 - i; j++) {
            // Check if the left neighbor is larger than the right neighbor
            // (change '>' to '<' to sort in descending order)
            if (A[j] > A[j + 1]) {
                temp = A[j];       // 1. Save A[j] before overwriting it
                A[j] = A[j + 1];   // 2. Copy A[j + 1] into A[j]
                A[j + 1] = temp;   // 3. Put the saved value into A[j + 1]
            }
        }
    }
}
