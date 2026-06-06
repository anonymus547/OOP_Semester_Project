#pragma once
#include <string>
#include <iostream>
#include "../person/Student.h"
#include "Course.h"
using namespace std;

class Enrollment {
private:
    Student* student;
    Course*  course;
    string   enrollmentDate;
    double   grade;

public:
    Enrollment(Student* s, Course* c, const string& date)
        : student(s), course(c), enrollmentDate(date), grade(0.0) {}

    void displayInfo() const;

    Student* getStudent()        const { return student;        }
    Course*  getCourse()         const { return course;         }
    string   getEnrollmentDate() const { return enrollmentDate; }
    double   getGrade()          const { return grade;          }
    void     setGrade(double g)        { grade = g;             }
};