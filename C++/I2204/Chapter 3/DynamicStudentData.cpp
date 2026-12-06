/*
    Consider the following structure:
    struct student{
        int ID;
        char Name[20];
        float Grade;
    };

    Write a program that inputs from the user the data of N students in an array V using dynamic allocation 
    and that prompts the user to choose from the following menu:
    1)	Displays the average of all the students
    2)	Displays the student that has maximum grade
    3)	Enter the ID of a student and find if it is in the array. If the student is found, display all the information related to the student
    4)	Exit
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
    int N, choice, FindID, maxIndex;
    float s;
    bool found;

    do {
        cout << "Enter the amount of students: ";
        cin >> N;
    } while (N <= 0);

    student *V = new student[N];

    for (int i = 0; i < N; i++) {
        cout << "Enter the ID of the student: ";
        cin >> V[i].ID;

        cin.ignore(INT_MAX, '\n');

        cout << "Enter the name of the student: ";
        cin.getline(V[i].Name, 20);

        cout << "Enter the grade: ";
        cin >> V[i].Grade;

        // cin.ignore(INT_MAX, '\n'); // No need since next read is either cin >> V[i].ID or cin >> choice 
    }

    do {
        cout << "\n---{{ Menu }}---\n";
        cout << "1. Display the average of all the students\n"
            << "2. Display the student that has the maximum grade\n"
            << "3. Find Student with ID\n"
            << "4. Exit\n";

        cout << "Enter the choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                s = 0;
                for (int i = 0; i < N; i++)
                    s += V[i].Grade;

                cout << "Average of all the students is: " << s / (float)N << '\n';
                break;

            case 2:
                maxIndex = 0;
                for (int i = 1; i < N; i++)
                    if (V[i].Grade > V[maxIndex].Grade)
                        maxIndex = i;

                cout << "The student with the highest grade is:\n";
                cout << left << setw(20) << V[maxIndex].Name
                    << setw(20) << V[maxIndex].ID
                    << setw(20) << V[maxIndex].Grade << '\n';
                break;

            case 3:
                found = false;
                cout << "Enter the ID whose student you wish to find: ";
                cin >> FindID;

                for (int i = 0; i < N; i++) {
                    if (FindID == V[i].ID) {
                        cout << left << setw(20) << V[i].Name
                            << setw(20) << V[i].ID
                            << setw(20) << V[i].Grade << '\n';
                        found = true;
                        break;
                    }
                }
                if (!found)
                    cout << "Student with ID " << FindID << " not found.\n";
                break;

            case 4:
                cout << "Exited\n";
                break;

            default:
                cout << "Invalid choice. Please enter 1-4.\n";
            }
    } while (choice != 4);

    delete[] V;

    return 0;
}
