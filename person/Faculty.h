/**
 * @file Faculty.h
 * @brief Faculty class derived from Person
 * @author [Your Name] | Roll No: [XXXX]
 * @course CS-202: Object-Oriented Programming
 * @inst HITEC University Taxila
 * @date 2025
 *
 * OOP Concepts: Single Inheritance, Encapsulation, Runtime Polymorphism
 */

#ifndef FACULTY_H
#define FACULTY_H

#include "Person.h"
#include <vector>

class Faculty : public Person {
private:
    string employeeID;
    string department;
    string designation;
    vector<string> assignedCourses;

public:
    // Constructor
    Faculty(string name, string cnic, int age, string contact,
            string employeeID, string department, string designation)
        : Person(name, cnic, age, contact),
          employeeID(employeeID), department(department), designation(designation) {
    }

    // Override pure virtual function
    void displayInfo() const override {
        cout << "─────────────────────────────" << endl;
        cout << "  [FACULTY INFO]"               << endl;
        cout << "  Name        : " << name        << endl;
        cout << "  Employee ID : " << employeeID  << endl;
        cout << "  CNIC        : " << cnic        << endl;
        cout << "  Age         : " << age         << endl;
        cout << "  Contact     : " << contact     << endl;
        cout << "  Department  : " << department  << endl;
        cout << "  Designation : " << designation << endl;

        if (!assignedCourses.empty()) {
            cout << "  Courses     : ";
            for (const string& c : assignedCourses)
                cout << c << " ";
            cout << endl;
        }
        cout << "─────────────────────────────" << endl;
    }

    // Assign a course to this faculty member
    void assignCourse(const string& courseCode) {
        assignedCourses.push_back(courseCode);
        cout << "Course " << courseCode << " assigned to " << name << endl;
    }

    // Getters
    string         getEmployeeID()      const { return employeeID; }
    string         getDepartment()      const { return department; }
    string         getDesignation()     const { return designation; }
    vector<string> getAssignedCourses() const { return assignedCourses; }

    // Setters
    void setDepartment(const string& d)  { department = d; }
    void setDesignation(const string& d) { designation = d; }
};

#endif // FACULTY_H