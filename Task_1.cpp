//!====CGPA-Calculator====//!

#include <iostream>
#include <iomanip>
using namespace std;

class Course
{
public:
    string courseName;
    float grade;
    int credit;
};

class CGPACalculator
{
private:
    Course course[100];
    int numberOfCourses;
    float totalGradePoints;
    int totalCredits;
    float cgpa;

public:
    void inputCourses()
    {
        cout << "========== CGPA CALCULATOR ==========\n";

        cout << "Enter Number of Courses: ";
        cin >> numberOfCourses;

        totalGradePoints = 0;
        totalCredits = 0;

        for (int i = 0; i < numberOfCourses; i++)
        {
            cout << "\nCourse " << i + 1 << endl;

            cout << "Enter Course Name: ";
            cin >> course[i].courseName;

            cout << "Enter Grade Point: ";
            cin >> course[i].grade;

            cout << "Enter Credit Hours: ";
            cin >> course[i].credit;

            totalGradePoints += course[i].grade * course[i].credit;
            totalCredits += course[i].credit;
        }
    }

    void calculateCGPA()
    {
        cgpa = totalGradePoints / totalCredits;
    }

    void displayResult()
    {
        cout << "\n\n============= RESULT =============\n";

        cout << left
             << setw(20) << "Course"
             << setw(15) << "Grade"
             << setw(15) << "Credits"
             << endl;

        cout << "-------------------------------------------------\n";

        for (int i = 0; i < numberOfCourses; i++)
        {
            cout << left
                 << setw(20) << course[i].courseName
                 << setw(15) << course[i].grade
                 << setw(15) << course[i].credit
                 << endl;
        }

        cout << "-------------------------------------------------\n";

        cout << "\nTotal Credits      : " << totalCredits << endl;
        cout << "Total Grade Points : " << totalGradePoints << endl;

        cout << fixed << setprecision(2);
        cout << "Final CGPA         : " << cgpa << endl;
    }
};

int main()
{
    CGPACalculator student;

    student.inputCourses();
    student.calculateCGPA();
    student.displayResult();

    return 0;
}