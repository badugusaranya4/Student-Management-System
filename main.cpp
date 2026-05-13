#include <iostream>
#include <vector>


using namespace std;


class Student {
public:
    int id;
    string name;
    float marks;


    void addData() {
        cout << "Enter Student ID: ";
        cin >> id;


        cout << "Enter Student Name: ";
        cin >> name;


        cout << "Enter Student Marks: ";
        cin >> marks;
    }


    void showData() {
        cout << "\nStudent ID: " << id << endl;
        cout << "Student Name: " << name << endl;
        cout << "Student Marks: " << marks << endl;
    }
};


vector<Student> students;


void addStudent() {
    Student s;
    s.addData();


    students.push_back(s);


    cout << "\nStudent Added Successfully!\n";
}


void displayStudents() {


    if (students.empty()) {
        cout << "\nNo Students Available!\n";
        return;
    }


    for (int i = 0; i < students.size(); i++) {
        students[i].showData();
    }
}


void searchStudent() {


    int searchId;


    cout << "\nEnter Student ID to Search: ";
    cin >> searchId;


    for (int i = 0; i < students.size(); i++) {


        if (students[i].id == searchId) {


            cout << "\nStudent Found!\n";


            students[i].showData();
            return;
        }
    }


    cout << "\nStudent Not Found!\n";
}


int main() {


    int choice;


    do {


        cout << "\n===== STUDENT MANAGEMENT SYSTEM =====\n";


        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Search Student\n";
        cout << "4. Exit\n";


        cout << "\nEnter Your Choice: ";
        cin >> choice;


        switch(choice) {


            case 1:
                addStudent();
                break;


            case 2:
                displayStudents();
                break;


            case 3:
                searchStudent();
                break;


            case 4:
                cout << "\nProgram Exited!\n";
                break;


            default:
                cout << "\nInvalid Choice!\n";
        }


    } while(choice != 4);


    return 0;
}