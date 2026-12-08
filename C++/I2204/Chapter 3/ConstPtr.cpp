int main() {
    int x = 5, y = 10;

    // Best to read right to left to know what's constant.

    // 1. Constant pointer (cannot point elsewhere since cst address, CAN change value)
    int *const p1 = &x;
    *p1 = 20;   // OK: x becomes 20
    p1 = &y;    // ERROR: p1 is locked to x's address

    // 2. Pointer to a constant int (CAN point elsewhere, cannot change value)
    const int *p2 = &x;
    *p2 = 20;   // ERROR: value is read-only through p2
    p2 = &y;    // OK: p2 now points to y

    return 0;
}
