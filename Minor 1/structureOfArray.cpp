#include <iostream>
#include <string>
using namespace std;


struct Student {
    string name;
    int roll_number;
    float marks;
};

int main() {
    Student student_records[3];

    for (int i = 0; i < 3; ++i) {
        cout << "Enter details for student " << i + 1 << ":" << endl;
        cout << "Name: ";
        cin >> student_records[i].name;
        cout << "Roll Number: ";
        cin >> student_records[i].roll_number;
        cout << "Marks: ";
        cin >> student_records[i].marks;
    }

    cout << "\n--- Student Records ---" << endl;
    for (int i = 0; i < 3; ++i) {
        cout << "Student " << i + 1 << ":" << endl;
        cout << "Name: " << student_records[i].name << endl;
        cout << "Roll Number: " << student_records[i].roll_number << endl;
        cout << "Marks: " << student_records[i].marks << endl;
        cout << "-------------------" << endl;
    }

    return 0;
}
