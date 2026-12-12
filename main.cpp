#include <fstream>
#include <iostream>
using namespace std;

int main() {

    string name[3];
    int rollNo[3];
    float marks[3];

    int count = 0;
    int choice;
    ifstream inFile("students.txt");

    while (count < 3 &&
       inFile >> name[count] >> rollNo[count] >> marks[count]) {
    count++;
}
inFile.close();

    while (true) {

        cout << "\n===== STUDENT MANAGEMENT SYSTEM =====\n";
        cout << "1. Add Student\n";
        cout << "2. Display All Students\n";
        cout << "3. Search Student\n";
        cout << "4. Delete Student\n";
        cout << "5. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

            case 1:
                if (count < 3) {

                    cout << "Enter student name: ";
                    cin.ignore();
                    getline(cin, name[count]);

                    cout << "Enter roll number: ";
                    cin >> rollNo[count];

                    cout << "Enter marks: ";
                    cin >> marks[count];

                    ofstream file("students.txt", ios::app);

                    file << name[count] << " "
                    << rollNo[count] << " "
                    << marks[count] << endl;
                    file.close();

                    count++;

                    cout << "Student added successfully!\n";
                }
                else {
                    cout << "Student limit reached!\n";
                }
                break;

            case 2:
                if (count == 0) {
                    cout << "No student records found!\n";
                }

                for (int i = 0; i < count; i++) {
                    cout << "\nStudent " << i + 1 << endl;
                    cout << "Name: " << name[i] << endl;
                    cout << "Roll No: " << rollNo[i] << endl;
                    cout << "Marks: " << marks[i] << endl;
                }
                break;

            case 3: {
                int searchRoll;
                bool found = false;

                cout << "Enter roll number to search: ";
                cin >> searchRoll;

                for (int i = 0; i < count; i++) {
                    if (rollNo[i] == searchRoll) {
                        cout << "Student Found!\n";
                        cout << "Name: " << name[i] << endl;
                        cout << "Marks: " << marks[i] << endl;
                        found = true;
                        break;
                    }
                }

                if (!found) {
                    cout << "Student not found!\n";
                }
                break;
            }
            case 4: {
    
                int deleteRoll;
                bool found = false;

    
                cout << "Enter roll number to delete: ";
    
                cin >> deleteRoll;

    
                for (int i = 0; i < count; i++) {
    
                    if (rollNo[i] == deleteRoll) {
    
                        for (int j = i; j < count - 1; j++) {
    
                            name[j] = name[j + 1];
    
                            rollNo[j] = rollNo[j + 1];
    
                            marks[j] = marks[j + 1];
            }

            count--;
            ofstream outFile("students.txt");

for (int k = 0; k < count; k++) {
    outFile << name[k] << " "
            << rollNo[k] << " "
            << marks[k] << endl;
}

outFile.close();
            found = true;
            cout << "Student deleted successfully!\n";
            break;
        }
    }

    if (!found) {
        cout << "Student not found!\n";
    }
    break;
}

            case 5:
                cout << "Thank you for using the system!\n";
                return 0;

            default:
                cout << "Invalid choice! Try again.\n";
        }
    }

    return 0;
}