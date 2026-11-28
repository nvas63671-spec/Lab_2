#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

int main()
{
    string name;
    double score;
    double gpa;
    int creditsCompleted;
    string grade;
    string standing;
    string honors;

    cout << string(50, '=') << endl;
    cout << "      STUDENT ACADEMIC ADVISORY EVALUATION        " << endl;
    cout << string(50, '=') << endl;

    cout << "Enter Student Full Name   : ";
    getline(cin, name);

    cout << "Enter Overall Score (0-100): ";
    cin >> score;
    if (cin.fail() || score < 0.0 || score > 100.0)
    {
        cout << fixed << setprecision(2);
        if (cin.fail())
        {
            cout << "[INPUT ERROR] Invalid score entered. Score must be a number between 0.0 and 100.0." << endl;
        }
        else
        {
            cout << "[INPUT ERROR] Invalid score: " << score << ". Score must be between 0.0 and 100.0." << endl;
        }
        cout << "Evaluation aborted." << endl;
        return 1;
    }

    cout << "Enter Cumulative GPA (0-4): ";
    cin >> gpa;
    if (cin.fail() || gpa < 0.0 || gpa > 4.0)
    {
        cout << fixed << setprecision(2);
        if (cin.fail())
        {
            cout << "[INPUT ERROR] Invalid GPA entered. GPA must be a number between 0.00 and 4.00." << endl;
        }
        else
        {
            cout << "[INPUT ERROR] Invalid GPA: " << gpa << ". GPA must be between 0.00 and 4.00." << endl;
        }
        cout << "Evaluation aborted." << endl;
        return 1;
    }

    cout << "Enter Credit Hours (0-180): ";
    cin >> creditsCompleted;
    if (cin.fail() || creditsCompleted < 0 || creditsCompleted > 180)
    {
        if (cin.fail())
        {
            cout << "[INPUT ERROR] Invalid credit hours entered. Credit hours must be a whole number between 0 and 180." << endl;
        }
        else
        {
            cout << "[INPUT ERROR] Invalid credit hours: " << creditsCompleted << ". Credit hours must be between 0 and 180." << endl;
        }
        cout << "Evaluation aborted." << endl;
        return 1;
    }

    if (score >= 90.0)
    {
        grade = "A (Excellent)";
    }
    else if (score >= 80.0)
    {
        grade = "B (Above Average)";
    }
    else if (score >= 70.0)
    {
        grade = "C (Satisfactory)";
    }
    else if (score >= 60.0)
    {
        grade = "D (Below Average)";
    }
    else
    {
        grade = "F (Failing)";
    }

    if (gpa >= 2.00)
    {
        standing = "Good Standing";
    }
    else
    {
        standing = "Academic Probation";
    }

    if (creditsCompleted < 60)
    {
        honors = "Ineligible (Requires at least 60 earned credits)";
    }
    else
    {
        if (gpa >= 3.90)
        {
            honors = "Summa Cum Laude (Highest Honors)";
        }
        else if (gpa >= 3.70)
        {
            honors = "Magna Cum Laude (High Honors)";
        }
        else if (gpa >= 3.50)
        {
            honors = "Cum Laude (Honors)";
        }
        else
        {
            honors = "No Honors Awarded (GPA below 3.50 threshold)";
        }
    }

    cout << fixed << setprecision(2);
    cout << "---------------- EVALUATION REPORT ---------------" << endl;
    cout << "Student Name       : " << name << endl;
    cout << "Course Score       : " << score << "% -> Grade: " << grade << endl;
    cout << "Cumulative GPA     : " << gpa << endl;
    cout << "Academic Standing  : " << standing << endl;
    cout << "Completed Credits  : " << creditsCompleted << endl;
    cout << "Honors Recognition : " << honors << endl;
    cout << string(50, '=') << endl;

    return 0;
}