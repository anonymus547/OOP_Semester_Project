/**
 * @file Staff.h
 * @brief Staff class derived from Person
 * @author [Your Name] | Roll No: [XXXX]
 * @course CS-202: Object-Oriented Programming
 * @inst HITEC University Taxila
 * @date 2025
 *
 * OOP Concepts: Single Inheritance, Encapsulation, Runtime Polymorphism
 */

#ifndef STAFF_H
#define STAFF_H

#include "Person.h"

class Staff : public Person {
private:
    string staffID;
    string role;
    double salary;

public:
    // Constructor
    Staff(string name, string cnic, int age, string contact,
          string staffID, string role, double salary)
        : Person(name, cnic, age, contact),
          staffID(staffID), role(role), salary(salary) {
    }

    // Override pure virtual function
    void displayInfo() const override {
        cout << "─────────────────────────────" << endl;
        cout << "  [STAFF INFO]"                 << endl;
        cout << "  Name     : " << name          << endl;
        cout << "  Staff ID : " << staffID       << endl;
        cout << "  CNIC     : " << cnic          << endl;
        cout << "  Age      : " << age           << endl;
        cout << "  Contact  : " << contact       << endl;
        cout << "  Role     : " << role          << endl;
        cout << "  Salary   : PKR " << salary    << endl;
        cout << "─────────────────────────────" << endl;
    }

    // Getters
    string getStaffID() const { return staffID; }
    string getRole()    const { return role; }
    double getSalary()  const { return salary; }

    // Setters
    void setRole(const string& r) { role = r; }
    void setSalary(double s)      { salary = s; }
};

#endif // STAFF_H