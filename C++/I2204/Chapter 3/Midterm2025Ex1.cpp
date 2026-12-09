#include <iostream>
#include <iomanip>

using namespace std;

struct person {
    string name;
    int age;
    char gender;
};

// a)
void inputPerson(person *p, int size) {
    for (int i = 0; i < size; i++) {
        cout << "For person #" << i + 1 << ":\n";
        cout << "Enter the name of the person: ";
        getline(cin, p[i].name);

        cout << "Enter the age of the person: ";
        cin >> p[i].age;  // FIX: '.' instead of ','

        cout << "Enter the person's gender: ";
        cin >> p[i].gender;

        cin.ignore(INT_MAX, '\n');
    }
}

// b)
void oldest(person *p, int size) {
    int oldest = -1, index = -1;
    for (int i = 0; i < size; i++) {
        if (p[i].age > oldest && p[i].gender == 'F') {
            oldest = p[i].age;
            index = i;
        }
    }

    int oldest2 = -1, index2 = -1;
    for (int i = 0; i < size; i++) {
        // FIX: use i != index instead of p[i].age < oldest so ties work
        if (p[i].age > oldest2 && i != index && p[i].gender == 'F') {
            oldest2 = p[i].age;
            index2 = i;
        }
    }

    if (index != -1 && index2 != -1) {
        cout << "Two oldest females in the array:\n";
        cout << left << setw(20) << "Name" << setw(20) << "Age" << setw(20) << "Gender" << "\n";
        cout << left << setw(20) << p[index].name << setw(20) << p[index].age << setw(20) << p[index].gender << "\n";
        cout << left << setw(20) << p[index2].name << setw(20) << p[index2].age << setw(20) << p[index2].gender << "\n";
    }
    else if (index != -1) {  // FIX: handle when only 1 female exists
        cout << "Only one female in the array:\n";
        cout << left << setw(20) << "Name" << setw(20) << "Age" << setw(20) << "Gender" << "\n";
        cout << left << setw(20) << p[index].name << setw(20) << p[index].age << setw(20) << p[index].gender << "\n";
    }
    else {
        cout << "None found.\n";
    }
}

// c)
void removeMinors(person *&p, int &size) {
    int NewSize = 0;
    for (int i = 0; i < size; i++) {
        if (p[i].age >= 18) {  // FIX: >= 18 keeps 18-year-olds (only < 18 are minors)
            NewSize++;
        }
    }

    if (NewSize == 0) {
        delete[] p;
        p = nullptr;
        size = 0;
        return;
    }

    // FIX: allocate into a temp pointer, copy into temp, delete old p, then reassign
    person *temp = new person[NewSize];
    int index = 0;
    for (int i = 0; i < size; i++) {
        if (p[i].age >= 18) {
            temp[index].name = p[i].name;
            temp[index].age = p[i].age;
            temp[index].gender = p[i].gender;
            index++;
        }
    }

    delete[] p;
    p = temp;
    size = NewSize;  // FIX: update size by reference
}

// d)
void copyPerson(person *p, int size, person *&female, int &femaleCount) {
    femaleCount = 0;  // FIX: set femaleCount directly
    for (int i = 0; i < size; i++) {
        if (p[i].gender == 'F') {  // FIX: char literal 'F', not "F"
            femaleCount++;
        }
    }

    if (femaleCount == 0) {
        female = nullptr;
        return;
    }

    female = new person[femaleCount];  // FIX: female, not *female
    int index = 0;
    for (int i = 0; i < size; i++) {   // FIX: loop up to size, not NewSize
        if (p[i].gender == 'F') {
            female[index].name = p[i].name;
            female[index].age = p[i].age;
            female[index].gender = p[i].gender;
            index++;
        }
    }
    // FIX: removed delete[] female; (main will free it after using it)
}

int main() {
    person *p = nullptr;
    int size = 0, femaleCount = 0;  // FIX: remove duplicate 'int'
    person *female = nullptr;

    do {
        cout << "Enter size of array: ";
        cin >> size;
    } while (size <= 0);

    cin.ignore(INT_MAX, '\n');  // FIX: clear '\n' left by cin >> size before first getline
    p = new person[size];       // FIX: dynamically allocate p before calling inputPerson

    inputPerson(p, size);
    oldest(p, size);
    removeMinors(p, size);
    copyPerson(p, size, female, femaleCount);

    delete[] p;
    delete[] female;

    return 0;
}
