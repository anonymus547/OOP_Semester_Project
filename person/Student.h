/**
 * @file Student.h
 * @brief Student and GradStudent classes derived from Person
 * @author [Your Name] | Roll No: [XXXX]
 * @course CS-202: Object-Oriented Programming
 * @inst HITEC University Taxila
 * @date 2025
 *
 * OOP Concepts: Single Inheritance, Multi-level Inheritance,
 *               Runtime Polymorphism, Encapsulation
 */

#ifndef STUDENT_H
#define STUDENT_H

#include "Person.h"
#include <vector>

// ─────────────────────────────────────────────
// Student — Single Inheritance from Person
// ─────────────────────────────────────────────
class Student : public Person {
private:
    string rollNo;
    int    semester;
    float  gpa;
    vector<string> enrolledCourses;

public:
    // Constructor
    Student(string name, string cnic, int age, string contact,
            string rollNo, int semester, float gpa)
        : Person(name, cnic, age, contact),
          rollNo(rollNo), semester(semester), gpa(gpa) {
    }

    // Override pure virtual function
    void displayInfo() const override {
        cout << "─────────────────────────────" << endl;
        cout << "  [STUDENT INFO]"               << endl;
        cout << "  Name     : " << name          << endl;
        cout << "  Roll No  : " << rollNo        << endl;
        cout << "  CNIC     : " << cnic          << endl;
        cout << "  Age      : " << age           << endl;
        cout << "  Contact  : " << contact       << endl;
        cout << "  Semester : " << semester      << endl;
        cout << "  GPA      : " << gpa           << endl;
        cout << "  Grade    : " << calculateGrade() << endl;

        if (!enrolledCourses.empty()) {
            cout << "  Courses  : ";
            for (const string& c : enrolledCourses)
                cout << c << " ";
            cout << endl;
        }
        cout << "─────────────────────────────" << endl;
    }

    // Calculate letter grade based on GPA
    string calculateGrade() const {
        if      (gpa >= 3.7f) return "A  (Excellent)";
        else if (gpa >= 3.3f) return "A- (Very Good)";
        else if (gpa >= 3.0f) return "B+ (Good)";
        else if (gpa >= 2.7f) return "B  (Above Average)";
        else if (gpa >= 2.3f) return "B- (Average)";
        else if (gpa >= 2.0f) return "C  (Below Average)";
        else                  return "F  (Fail)";
    }

    // Enroll in a course
    void enrollCourse(const string& courseCode) {
        for (const string& c : enrolledCourses) {
            if (c == courseCode) {
                cout << "Already enrolled in " << courseCode << endl;
                return;
            }
        }
        enrolledCourses.push_back(courseCode);
        cout << rollNo << " enrolled in " << courseCode << endl;
    }

    // Getters
    string         getRollNo()          const { return rollNo; }
    int            getSemester()        const { return semester; }
    float          getGPA()             const { return gpa; }
    vector<string> getEnrolledCourses() const { return enrolledCourses; }

    // Setters
    void setRollNo(const string& r) { rollNo = r; }
    void setSemester(int s)         { semester = s; }
    void setGPA(float g)            { gpa = g; }
};

// ─────────────────────────────────────────────
// GradStudent — Multi-level Inheritance
//   GradStudent → Student → Person
// ─────────────────────────────────────────────
class GradStudent : public Student {
private:
    string thesisTitle;
    string supervisor;

public:
    // Constructor
    GradStudent(string name, string cnic, int age, string contact,
                string rollNo, int semester, float gpa,
                string thesisTitle, string supervisor)
        : Student(name, cnic, age, contact, rollNo, semester, gpa),
          thesisTitle(thesisTitle), supervisor(supervisor) {
    }

    // Override displayInfo again
    void displayInfo() const override {
        Student::displayInfo();  // call Student's version first
        cout << "  [GRAD STUDENT EXTRA INFO]"      << endl;
        cout << "  Thesis    : " << thesisTitle    << endl;
        cout << "  Supervisor: " << supervisor     << endl;
        cout << "─────────────────────────────"    << endl;
    }

    // Getters
    string getThesisTitle() const { return thesisTitle; }
    string getSupervisor()  const { return supervisor; }
};

#endif // STUDENT_H