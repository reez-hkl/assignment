#include <iostream> 
using namespace std;

const int MAX_STUDENTS = 10;
const int MAX_SUBJECTS = 5;

struct Subject {
    string subjectName;
    double mark;
    string grade;
    double point;
};

struct Student {
    string name;
    int age;
    int subjectCount;
    Subject subjects[MAX_SUBJECTS];
    double cpa;
};


void getGrade(double mark, string &grade, double &point) {
    if (mark >= 90 && mark <= 100) { grade = "A+"; point = 4.00; }
    else if (mark >= 80) { grade = "A"; point = 4.00; }
    else if (mark >= 75) { grade = "A-"; point = 3.67; }
    else if (mark >= 70) { grade = "B+"; point = 3.33; }
    else if (mark >= 65) { grade = "B"; point = 3.00; }
    else if (mark >= 60) { grade = "B-"; point = 2.67; }
    else if (mark >= 55) { grade = "C+"; point = 2.33; }
    else if (mark >= 50) { grade = "C"; point = 2.00; }
    else if (mark >= 45) { grade = "C-"; point = 1.67; }
    else if (mark >= 40) { grade = "D+"; point = 1.33; }
    else if (mark >= 35) { grade = "D"; point = 1.00; }
    else if (mark >= 30) { grade = "D-"; point = 0.67; }
    else { grade = "E"; point = 0.00; }
}


void inputStudent(Student &s) {
    cout << "Enter student name: ";
    cin >> s.name;
    cout << "Enter age: ";
    cin >> s.age;
    cout << "Enter number of subjects (max 5): ";
    cin >> s.subjectCount;

    double totalPoints = 0;

    for (int i = 0; i < s.subjectCount; i++) {
        cout << "\nSubject " << i + 1 << " name: ";
        cin >> s.subjects[i].subjectName;

        
        do {
            cout << "Enter mark (0 - 100): ";
            cin >> s.subjects[i].mark;
            if (s.subjects[i].mark < 0 || s.subjects[i].mark > 100)
                cout << "Invalid mark! Please enter between 0 and 100.\n";
        } while (s.subjects[i].mark < 0 || s.subjects[i].mark > 100);

        getGrade(s.subjects[i].mark, s.subjects[i].grade, s.subjects[i].point);
        totalPoints += s.subjects[i].point;
    }

    s.cpa = totalPoints / s.subjectCount;
}


void displayStudent(const Student &s) {
    cout << "\nStudent Name: " << s.name << endl;
    cout << "Age: " << s.age << endl;
    cout << "Subjects:\n";
    cout << "No  Subject   Mark   Grade   Point\n";

    for (int i = 0; i < s.subjectCount; i++) {
        cout << i + 1 << "   "
             << s.subjects[i].subjectName << "   "
             << s.subjects[i].mark << "   "
             << s.subjects[i].grade << "   "
             << s.subjects[i].point << endl;
    }

    cout << "CPA: " << s.cpa << endl;
}

int main() {
    int n;
    Student students[MAX_STUDENTS];

    cout << "Enter number of students (max 10): ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "\nEntering data for student " << i + 1 << endl;
        inputStudent(students[i]);
    }

    cout << "\n--- STUDENT DETAILS ---\n";
    for (int i = 0; i < n; i++) {
        displayStudent(students[i]);
    }

    return 0;
}
