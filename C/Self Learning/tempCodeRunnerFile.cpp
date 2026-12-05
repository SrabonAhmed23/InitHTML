#include<bits/stdc++.h>
using namespace std;

class Studentinfo {
    string student_name;
    int roll_number;
    char grade;

public:
    void read_info() {
        cout << "Enter student_name: ";
        cin >> student_name;
        cout << "Enter roll number: ";
        cin >> roll_number;
        cout << "Enter grade: ";
        cin >> grade;
    }

    void display_info() {
        cout << "student_name: " << student_name << "\tRoll No: " << roll_number << "\tGrade: " << grade << endl;
    }
};

int main() {
    Studentinfo s[3]; 

    cout << "Enter details of 3 students:\n";
    for (int i = 0; i < 3; i++) {
        cout << "\nStudent " << i + 1 << ":\n";
        s[i].read_info();
    }
    cout << "\nDetails of students:\n";
    for (int i = 0; i < 3; i++) {
        s[i].display_info();
    }

    return 0;
}
