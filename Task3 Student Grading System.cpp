#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "STUDENT GRADING SYSTEM\n";
    cout << "------------------------\n";

    cout << "Enter number of students: ";
    cin >> n;

    string names[100];
    int marks[100][3];
    float avg[100], percent[100];

    for (int i = 0; i < n; i++) {
        cout << "\nEnter name of student " << i + 1 << ": ";
        cin >> names[i];

        int total = 0;
        for (int j = 0; j < 3; j++) {
            cout << "Marks of subject " << j+1 << ": ";
            cin >> marks[i][j];
            total += marks[i][j];
        }

        avg[i] = total / 3.0;
        percent[i] = (total / 300.0) * 100;
    }

    cout << "\nRESULTS\n";
    cout << "-------------------------------------------\n";
    cout << "Name\tAvg\tPercent\tGrade\tRemarks\n";

    for (int i = 0; i < n; i++) {
        char grade;
        string remark;

        if (avg[i] >= 80) {
            grade = 'A'; remark = "Excellent";
        }
        else if (avg[i] >= 60) {
            grade = 'B'; remark = "Good";
        }
        else if (avg[i] >= 40) {
            grade = 'C'; remark = "Needs Improvement";
        }
        else {
            grade = 'F'; remark = "Fail";
        }

        cout << names[i] << "\t" 
             << avg[i] << "\t" 
             << percent[i] << "%\t" 
             << grade << "\t" 
             << remark << endl;
    }

    cout << "\nDone. Thank you!\n";
    return 0;
}
