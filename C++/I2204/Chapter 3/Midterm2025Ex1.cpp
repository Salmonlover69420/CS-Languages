#include <iostream>
#include <iomanip>

using namespace std;

struct person {
    string name;
    int age;
    char gender;
};

// a
void inputPerson(person *p, int size) {
    for (int i = 0; i < size; i++) {
        cout << "FOR PERSON #" << i + 1 << '\n';

        cin.ignore(INT_MAX, '\n');
        cout << "Enter the name: ";
        getline(cin, p[i].name);

        cout << "Enter the age: ";
        cin >> p[i].age;

        cout << "Enter the gender: ";
        cin >> p[i].gender;
    }
}

// b
void oldest(person *p, int size) {
    int oldest = -1, index = -1;
    for (int i = 0; i < size; i++) {
        if (p[i].gender == 'F') {
            if (p[i].age > oldest) {
                oldest = p[i].age;
                index = i;
            }
        }
    }

    int oldest2 = -1, index2 = -1;
    for (int i = 0; i < size; i++) {
        if (p[i].gender == 'F' && i != index && p[i].age > oldest2) {
            oldest2 = p[i].age;
            index2 = i;
        }
    }

    if (index == -1) {
        cout << "No females in the array.\n";
        return;
    }

    cout << "Two oldest females in the array:\n";
    cout << left << setw(20) << "Name" << setw(20) << "Age" << setw(20) << "Gender" << '\n';
    cout << left << setw(20) << p[index].name << setw(20) << p[index].age << setw(20) << p[index].gender << '\n';
    if (index2 != -1) {
        cout << left << setw(20) << p[index2].name << setw(20) << p[index2].age << setw(20) << p[index2].gender << '\n';
    }
}

// c
void removeMinors(person *&p, int &size) {
    int newSize = 0;
    for (int i = 0; i < size; i++) {
        if (p[i].age >= 18) {
            newSize++;
        }
    }

    person *temp = nullptr;
    if (newSize > 0) {
        temp = new person[newSize];
    }
    else {
        temp = nullptr;
    }

    int j = 0;
    for (int i = 0; i < size; i++) {
        if (p[i].age >= 18) {
            temp[j] = p[i];
            j++;
        }
    }

    delete[] p;
    p = temp;
    size = newSize;
}

// d
void copyPerson(person *p, int size, person *&female, int &femaleCount) {
    femaleCount = 0;
    for (int i = 0; i < size; i++) {
        if (p[i].gender == 'F') {
            femaleCount++;
        }
    }

    if (femaleCount > 0) {
        female = new person[femaleCount];
    }
    else {
        female = nullptr;
    }

    int j = 0;
    for (int i = 0; i < size; i++) {
        if (p[i].gender == 'F') {
            female[j] = p[i];
            j++;
        }
    }
}

int main() {
    int size, femaleCount = 0;
    person *p = nullptr, *female = nullptr;

    do {
        cout << "Enter the size: ";
        cin >> size;
    } while (size <= 0);

    p = new person[size];

    inputPerson(p, size);
    oldest(p, size);
    removeMinors(p, size);
    copyPerson(p, size, female, femaleCount);

    delete[] p;
    p = nullptr;
    
    delete[] female;
    female = nullptr;

    return 0;
}
