/**
 * @file Exceptions.h
 * @brief Custom exception classes for SCMS
 * @author [Your Name] | Roll No: [XXXX]
 * @course CS-202: Object-Oriented Programming
 * @inst HITEC University Taxila
 * @date 2025
 *
 * OOP Concepts: Custom Exception Classes, Inheritance from std::exception
 */

#ifndef EXCEPTIONS_H
#define EXCEPTIONS_H

#include <exception>
#include <string>
using namespace std;

// Exception thrown when course enrollment exceeds max capacity
class CapacityExceededException : public exception {
private:
    string message;
public:
    CapacityExceededException(const string& courseCode) {
        message = "ERROR: Course " + courseCode + " is full! Cannot enroll more students.";
    }
    const char* what() const noexcept override {
        return message.c_str();
    }
};

#endif // EXCEPTIONS_H