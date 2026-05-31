/**
 * @file Course.h
 * @brief Course class with operator overloading
 * @author [Your Name] | Roll No: [XXXX]
 * @course CS-202: Object-Oriented Programming
 * @inst HITEC University Taxila
 * @date 2025
 *
 * OOP Concepts: Encapsulation, Operator Overloading (==, <<, +),
 *               Friend Functions, Custom Exceptions
 */

#ifndef COURSE_H
#define COURSE_H

#include <string>
#include <vector>
#include <iostream>
#include "../Exceptions.h"
using namespace std;

// Forward declare Student so we can use Student* in Course
class Student;

class Course {
private:
    string courseCode;
    string courseName;
    int    creditHours;
    int    maxCapacity;
    int    enrolledCount;
    string instructorName;          // instructor name
    vector<Student*> waitingList;   // waiting list of students

public:
    // Constructor
    Course(string courseCode, string courseName, int creditHours,
           int maxCapacity, string instructorName)
        : courseCode(courseCode), courseName(courseName),
          creditHours(creditHours), maxCapacity(maxCapacity),
          enrolledCount(0), instructorName(instructorName) {
    }

    // ── Enroll a student ─────────────────────────────
    // Throws CapacityExceededException if course is full
    void enrollStudent(Student* s) {
        if (enrolledCount >= maxCapacity) {
            // add to waiting list first
            waitingList.push_back(s);
            throw CapacityExceededException(courseCode);
        }
        enrolledCount++;
        cout << "Student enrolled in " << courseCode << " successfully." << endl;
    }

    // ── Operator Overloading ─────────────────────────

    // == operator: compare two courses by courseCode
    bool operator==(const Course& other) const {
        return courseCode == other.courseCode;
    }

    // + operator: merge two waiting lists
    vector<Student*> operator+(const Course& other) const {
        vector<Student*> merged = waitingList;
        for (Student* s : other.waitingList) {
            merged.push_back(s);
        }
        return merged;
    }

    // << operator: print course details (friend function)
    friend ostream& operator<<(ostream& out, const Course& c) {
        out << "-----------------------------"   << endl;
        out << "  [COURSE INFO]"                 << endl;
        out << "  Code       : " << c.courseCode    << endl;
        out << "  Name       : " << c.courseName    << endl;
        out << "  Credits    : " << c.creditHours   << endl;
        out << "  Instructor : " << c.instructorName<< endl;
        out << "  Enrolled   : " << c.enrolledCount
            << " / "             << c.maxCapacity   << endl;
        out << "  Waiting    : " << c.waitingList.size() << " students" << endl;
        out << "-----------------------------"   << endl;
        return out;
    }

    // ── Getters ──────────────────────────────────────
    string getCourseCode()     const { return courseCode; }
    string getCourseName()     const { return courseName; }
    int    getCreditHours()    const { return creditHours; }
    int    getMaxCapacity()    const { return maxCapacity; }
    int    getEnrolledCount()  const { return enrolledCount; }
    string getInstructorName() const { return instructorName; }
    vector<Student*> getWaitingList() const { return waitingList; }

    // ── Setters ──────────────────────────────────────
    void setCourseCode(const string& c)  { courseCode = c; }
    void setCourseName(const string& n)  { courseName = n; }
    void setInstructor(const string& i)  { instructorName = i; }
};

#endif // COURSE_H