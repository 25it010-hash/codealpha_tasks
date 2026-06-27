#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

float getGradePoint(string grade)
{
    if (grade == "O" || grade == "o")
        return 10.0;
    else if (grade == "A+" || grade == "a+")
        return 9.0;
    else if (grade == "A" || grade == "a")
        return 8.0;
    else if (grade == "B+" || grade == "b+")
        return 7.0;
    else if (grade == "B" || grade == "b")
        return 6.0;
    else if (grade == "C" || grade == "c")
        return 5.0;
    else
        return 0.0; // Fail or Invalid Grade
}

int main()
{
    int n;

    cout << "=========================================\n";
    cout << "          CGPA CALCULATOR\n";
    cout << "=========================================\n\n";

    cout << "Enter Number of Courses: ";
    cin >> n;

    string courseName[100];
    string grade[100];
    int credit[100];
    float gradePoint[100];

    float totalCredits = 0;
    float totalGradePoints = 0;

    cout << "\nEnter Course Details\n";

    for (int i = 0; i < n; i++)
    {
        cout << "\nCourse " << i + 1 << endl;

        cout << "Course Name: ";
        cin.ignore();
        getline(cin, courseName[i]);

        cout << "Grade (O, A+, A, B+, B, C, F): ";
        cin >> grade[i];

        cout << "Credit Hours: ";
        cin >> credit[i];

        gradePoint[i] = getGradePoint(grade[i]);

        totalCredits += credit[i];
        totalGradePoints += gradePoint[i] * credit[i];
    }

    float cgpa = totalGradePoints / totalCredits;

    cout << "\n\n============== RESULT ==============\n";

    cout << left << setw(25) << "Course"
         << setw(10) << "Grade"
         << setw(10) << "Credits"
         << setw(15) << "Grade Point" << endl;

    cout << "------------------------------------------------------------\n";

    for (int i = 0; i < n; i++)
    {
        cout << left << setw(25) << courseName[i]
             << setw(10) << grade[i]
             << setw(10) << credit[i]
             << setw(15) << gradePoint[i] << endl;
    }

    cout << "------------------------------------------------------------\n";

    cout << "\nTotal Credits      : " << totalCredits << endl;
    cout << "Total Grade Points : " << totalGradePoints << endl;

    cout << fixed << setprecision(2);
    cout << "Final CGPA         : " << cgpa << endl;

    cout << "\n=========================================\n";
    cout << "Thank You!\n";
    cout << "=========================================\n";

    return 0;
}
