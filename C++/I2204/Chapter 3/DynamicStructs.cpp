/*
    Consider the following structure

    struct student{
        int ID
        char Name[20];
        float Grade;
    };

    Write a program that inputs from the user the data of N students in an array V using dynamic allocation
    and that prompts the user to choose from the following menu:
    - Displays the average of all the students
    - Displays the student that has maximum grade
    - Enter the ID of a student and find if it is in the array. If the student is found, display all the information related to the student
    - Exit
*/

#include <iostream>
#include <iomanip>

using namespace std;

struct student {
    int ID;
    char Name[20];
    float Grade;
};

int main() {
    int N, choice, FindID, GetInfo;
    float s = 0, max;
    student *V = nullptr;

    do {
        cout << "Enter the size of the data: ";
        cin >> N;
    } while (N <= 0);


    V = new student[N];

    for (int i = 0; i < N; i++) {
        cout << "Enter the ID of the student: ";
        cin >> V[i].ID;

        cin.ignore(INT_MAX, '\n');

        cout << "Enter the name of the student: ";
        cin.getline(V[i].Name, 20);

        cout << "Enter the student's grade: ";
        cin >> V[i].Grade;
    }

    cout << setw(20) << left << "ID" << setw(10) << "Name" << setw(20) << "Grade" << '\n';
    for (int i = 0; i < N; i++) {
        cout << setw(20) << left << V[i].ID << setw(10) << V[i].Name << setw(10) << V[i].Grade << '\n';
    }

    do {
        cout << "--{{ MENU }} --\n";
        cout << "1. Display the average of all students\n";
        cout << "2. Display the student that has maximum grade\n";
        cout << "3. Find a student via is ID\n";
        cout << "4. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                s = 0;
                for (int i = 0; i < N; i++) {
                    s += V[i].Grade;
                }
                cout << "The average of all students is: " << s / N << '\n';
                break;

            case 2:
                max = V[0].Grade;
                GetInfo = 0;
                for (int i = 0; i < N; i++) {
                    if (V[i].Grade > max) {
                        max = V[i].Grade;
                        GetInfo = i;
                    }
                }

                cout << setw(20) << left << "ID" << setw(10) << "Name" << setw(20) << "Grade" << '\n';
                cout << setw(20) << left << V[GetInfo].ID << setw(10) << V[GetInfo].Name << setw(10) << V[GetInfo].Grade << '\n';

                break;

            case 3: {
                cout << "Enter the ID whose student you wish to find: ";
                cin >> FindID;
                bool found = false;

                for (int i = 0; i < N; i++) {
                    if (FindID == V[i].ID) {
                        cout << setw(20) << left << "ID" << setw(10) << "Name" << setw(20) << "Grade" << '\n';
                        cout << setw(20) << left << V[i].ID << setw(10) << V[i].Name << setw(10) << V[i].Grade << '\n';
                        found = true;
                        break;
                    }
                }

                if (!found) {
                    cout << "Student not found!\n";
                }

                break;
            }

            case 4:
                cout << "Exiting...";
                break;
        }
    } while (choice != 4);


    delete[] V;

    return 0;
}
