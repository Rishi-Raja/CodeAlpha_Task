#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

void show(vector<string> name, vector<double> grade, vector<double> credit_h, int n) {
    float total_gradepoint = 0;
    float totalCredit = 0;

    for (int i = 0; i < n; i++) {
        total_gradepoint += (grade[i] * credit_h[i]); 
        totalCredit += credit_h[i];
    }

    float cgpa = (total_gradepoint / totalCredit);

    cout << "\n" << left << setw(20) << "Course Name"
         << setw(12) << "Grade"
         << setw(15) << "Credit Hours" << endl;

    for (int i = 0; i < n; i++) {
        cout << left << setw(20) << name[i]
             << setw(12) << grade[i]
             << setw(15) << credit_h[i] << endl;
    }

    cout << "\nTotal Credit: " << totalCredit << endl;
    cout << fixed << setprecision(2);
    cout << "Final CGPA: " << cgpa << endl;
}

void CGPAcalculator(int n) {
    vector<string> name(n);
    vector<double> grade(n);
    vector<double> credit_h(n);

    for (int i = 0; i < n; i++) {
        cout << "Enter the details of Course " << i + 1 << ":\n";
        cout << "Course Name: ";
        cin.ignore();
        getline(cin, name[i]);
        cout << "Grade (on scale like 10 or 4): ";
        cin >> grade[i];
        cout << "Credit Hours: ";
        cin >> credit_h[i];
        cout << endl;
    }

    show(name, grade, credit_h, n);
}

int main() {
    int n;
    cout << "Enter the number of courses: ";
    cin >> n;
    cout << endl;

    CGPAcalculator(n);

    return 0;
}

