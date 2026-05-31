/**
 * @file Enrollment.h
 * @brief Enrollment class linking Student and Course
 * @author [Your Name] | Roll No: [XXXX]
 * @course CS-202: Object-Oriented Programming
 * @inst HITEC University Taxila
 * @date 2025
 *
 * OOP Concepts: Encapsulation, Aggregation (holds pointers)
 */

#ifndef ENROLLMENT_H
#define ENROLLMENT_H

#include <string>
#include <iostream>
#include "../person/Student.h"
#include "Course.h"
using namespace std;

class Enrollment {
private:
    Student* student;           // aggregation — we don't own the Student
    Course*  course;            // aggregation — we don't own the Course
    string   enrollmentDate;
    float    grade;

public:
    // Constructor
    Enrollment(Student* student, Course* course, string enrollmentDate)
        : student(student), course(course),
          enrollmentDate(enrollmentDate), grade(0.0f) {
    }

    // Display enrollment info
    void displayInfo() const {
        cout << "-----------------------------"  << endl;
        cout << "  [ENROLLMENT INFO]"            << endl;
        cout << "  Student  : " << student->getName()    << endl;
        cout << "  Roll No  : " << student->getRollNo()  << endl;
        cout << "  Course   : " << course->getCourseName()<< endl;
        cout << "  Code     : " << course->getCourseCode()<< endl;
        cout << "  Date     : " << enrollmentDate        << endl;
        cout << "  Grade    : " << (grade == 0.0f ? "Not assigned" : to_string(grade)) << endl;
        cout << "-----------------------------"  << endl;
    }

    // Getters
    Student* getStudent()        const { return student; }
    Course*  getCourse()         const { return course; }
    string   getEnrollmentDate() const { return enrollmentDate; }
    float    getGrade()          const { return grade; }

    // Setters
    void setGrade(float g) { grade = g; }
};

#endif // ENROLLMENT_H