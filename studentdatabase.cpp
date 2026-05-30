#include <iostream>
using namespace std;

class Student {
public:
    int rollNo;
    string name;
    float marks;

    void addStudent() {
        cout << "Enter Roll Number: ";
        cin >> rollNo;
        cin.ignore();

        cout << "Enter Name: ";
        getline(cin, name);

        cout << "Enter Marks: ";
        cin >> marks;
    }

    void displayStudent() {
        cout << "\nRoll Number: " << rollNo;
        cout << "\nName: " << name;
        cout << "\nMarks: " << marks << endl;
    }
};

int main() {
    Student s[100];
    int n = 0, choice, roll, i;
    bool found;

    do {
        cout << "\n===== Student Database Management System =====";
        cout << "\n1. Add Student";
        cout << "\n2. View All Students";
        cout << "\n3. Search Student";
        cout << "\n4. Exit";
        cout << "\nEnter Choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                s[n].addStudent();
                n++;
                cout << "Student Record Added Successfully!\n";
                break;

            case 2:
                if(n == 0) {
                    cout << "No Records Found!\n";
                } else {
                    for(i = 0; i < n; i++) {
                        s[i].displayStudent();
                    }
                }
                break;

            case 3:
                cout << "Enter Roll Number to Search: ";
                cin >> roll;
                found = false;

                for(i = 0; i < n; i++) {
                    if(s[i].rollNo == roll) {
                        s[i].displayStudent();
                        found = true;
                        break;
                    }
                }

                if(!found)
                    cout << "Student Not Found!\n";
                break;

            case 4:
                cout << "Exiting Program...\n";
                break;

            default:
                cout << "Invalid Choice!\n";
        }

    } while(choice != 4);

    return 0;
}
