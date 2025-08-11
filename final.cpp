#include <iostream>
#include <string>
using namespace std;

// Function to calculate grade based on marks
char getGrade(float mark) {
    if (mark >= 90)
        return 'A';
    else if (mark >= 80)
        return 'B';
    else if (mark >= 70)
        return 'C';
    else if (mark >= 60)
        return 'D';
    else
        return 'F';
}

int main() {
    string name;
    int ID;
    float marks[5];
    string subjects[5] = { "Math", "Physics", "Chemistry", "English", "Computer" };
    float total = 0, average;

    // Input student information
    cout << "Enter student name: ";
    getline(cin, name);

    cout << "Enter your ID: ";
    cin >> ID;

    // Input marks and calculate total
    cout << "\nEnter marks for the following subjects (out of 100):" << endl;
    for (int i = 0; i < 5; i++) {
        cout << subjects[i] << ": ";
        cin >> marks[i];
        total += marks[i];
    }

    // Calculate average
    average = total / 5;
    char finalGrade = getGrade(average);

    // Output report
    cout << "\n--- Student Report ---" << endl;
    cout << "Name: " << name << endl;
    cout << "ID: " << ID << endl;

    cout << "\nMarks and Grades:" << endl;
    for (int i = 0; i < 5; i++) {
        cout << subjects[i] << ": " << marks[i] << "/100"
            << "  --> Grade: " << getGrade(marks[i]) << endl;
    }

    cout << "\nTotal Marks: " << total << "/500" << endl;
    cout << "Average Marks: " << average << endl;
    cout << "Final Grade: " << finalGrade << endl;

    return 0;
}
