// =============================================================================
// PROGRAMMING FUNDAMENTALS — Assignment 8
// =============================================================================
//
// TASK: Student Record Management System
//
// Build a console-based program that stores and manages student information.
// Use a struct to represent each student record containing:
//
//   - name   : the student's full name  (string)
//   - id     : a unique student ID number (int, e.g. 20240001)
//   - scores : a list of scores from multiple assessments (vector<double>)
//
// -----------------------------------------------------------------------------
// FEATURES YOUR PROGRAM MUST SUPPORT
// -----------------------------------------------------------------------------
//
//   1. Add a Student
//      - Ask the user to enter the student's name and ID.
//      - Ask how many scores to enter, then collect each score one by one.
//      - Save the student record and confirm it was added.
//
//   2. Display All Students
//      - Print a formatted table showing every student's:
//          Name, ID, individual scores, and their average score.
//      - If no students have been added yet, print a message saying so.
//
//   3. Calculate Average Score for a Specific Student
//      - Ask the user to enter a student ID.
//      - Find the student and print their average score.
//      - If the ID is not found, print an error message.
//
//   4. Quit
//
// -----------------------------------------------------------------------------
// HOW THE MENU SHOULD LOOK
// -----------------------------------------------------------------------------
//
//   ================================
//      STUDENT RECORD SYSTEM MENU
//   ================================
//   1. Add student
//   2. Display all students
//   3. Calculate average score
//   4. Quit
//   Enter your choice (1-4):
//
// -----------------------------------------------------------------------------
// EXPECTED INTERACTION EXAMPLE
// -----------------------------------------------------------------------------
//
//   Enter your choice (1-4): 1
//   Student name: Alice Mensah
//   Student ID: 20240001
//   How many scores? 3
//   Enter score 1: 78
//   Enter score 2: 85
//   Enter score 3: 90
//   Student "Alice Mensah" added successfully.
//
//   Enter your choice (1-4): 3
//   Enter student ID: 20240001
//   Alice Mensah's average score: 84.33
//
// -----------------------------------------------------------------------------
// REQUIREMENTS
// -----------------------------------------------------------------------------
// - Define a struct called Student (see scaffold below).
// - Store all records in a vector<Student>.
// - Average scores must be rounded to 2 decimal places (use setprecision(2)).
// - Each feature MUST be in its own function.
// - Handle invalid menu choices and missing student IDs gracefully.
//

//
// =============================================================================
// YOUR CODE BELOW — remove the // symbols from the scaffold and fill it in
// =============================================================================

#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
using namespace std;

struct Student
{
    string fullName;
    int studentId;
    vector<double> assessmentScores;
};

double calculateAverage(vector<double> scoreList)
{
    double total = 0;

    for (int i = 0; i < scoreList.size(); i++)
    {
        total += scoreList[i];
    }

    return total / scoreList.size();
}

void addStudent(vector<Student>& studentRecords)
{
    Student newStudent;

    cout << "Student name: ";
    cin.ignore();
    getline(cin, newStudent.fullName);

    cout << "Student ID: ";
    cin >> newStudent.studentId;

    int scoreCount;

    cout << "How many scores? ";
    cin >> scoreCount;

    for (int i = 0; i < scoreCount; i++)
    {
        double scoreValue;

        cout << "Enter score " << i + 1 << ": ";
        cin >> scoreValue;

        newStudent.assessmentScores.push_back(scoreValue);
    }

    studentRecords.push_back(newStudent);

    cout << "Student \"" << newStudent.fullName << "\" added successfully." << endl;
}

void displayStudents(vector<Student>& studentRecords)
{
    if (studentRecords.empty())
    {
        cout << "No students have been added yet." << endl;
        return;
    }

    cout << fixed << setprecision(2);

    for (int i = 0; i < studentRecords.size(); i++)
    {
        cout << "\nName: " << studentRecords[i].fullName << endl;
        cout << "ID: " << studentRecords[i].studentId << endl;
        cout << "Scores: ";

        for (int j = 0; j < studentRecords[i].assessmentScores.size(); j++)
        {
            cout << studentRecords[i].assessmentScores[j] << " ";
        }

        cout << endl;
        cout << "Average: " << calculateAverage(studentRecords[i].assessmentScores) << endl;
    }
}

void calculateStudentAverage(vector<Student>& studentRecords)
{
    int targetId;

    cout << "Enter student ID: ";
    cin >> targetId;

    for (int i = 0; i < studentRecords.size(); i++)
    {
        if (studentRecords[i].studentId == targetId)
        {
            cout << fixed << setprecision(2);
            cout << studentRecords[i].fullName << "'s average score: "
                 << calculateAverage(studentRecords[i].assessmentScores) << endl;
            return;
        }
    }

    cout << "Error: Student ID not found." << endl;
}

int main()
{
    vector<Student> studentRecords;
    int choice;

    do
    {
        cout << "\n================================" << endl;
        cout << "   STUDENT RECORD SYSTEM MENU" << endl;
        cout << "================================" << endl;
        cout << "1. Add student" << endl;
        cout << "2. Display all students" << endl;
        cout << "3. Calculate average score" << endl;
        cout << "4. Quit" << endl;
        cout << "Enter your choice (1-4): ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                addStudent(studentRecords);
                break;

            case 2:
                displayStudents(studentRecords);
                break;

            case 3:
                calculateStudentAverage(studentRecords);
                break;

            case 4:
                cout << "Goodbye!" << endl;
                break;

            default:
                cout << "Error: Invalid choice." << endl;
        }

    } while (choice != 4);

    return 0;
}

