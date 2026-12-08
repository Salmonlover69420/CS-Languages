#include <iostream>

using namespace std;

int main() {
    int Age = 20;
    int *pAge = &Age;

    cout << Age << '\n';
    cout << *pAge << '\n';
    cout << pAge << '\n';

    int *pointer = nullptr; // nullptr makes the pointed var point to nothing (has no address)

    pointer = &Age; // Makes the pointer point to Age. NOTE: It is not *pointer = &Age;

    if (pointer == nullptr) {
        cout << "Address failed to be assigned (pointer has no address)\n";
        // cout << *pointer << '\n'; // do NOT do this, will result in undefined behavior since there's no address.
    }
    else {
        cout << "Address was assigned";
        cout << pointer << '\n'; // prints address of Age which is also the address of pointer
        cout << *pointer << '\n';
    }
    return 0;
}
