#include "Enrollment.h"
#include <iostream>
using namespace std;

void Enrollment::displayInfo() const {
    cout << "[Enrollment] Student: "
         << (student ? student->getRollNo() : "N/A")
         << " | Course: "
         << (course  ? course->getCourseCode() : "N/A")
         << " | Date: " << enrollmentDate
         << " | Grade: " << grade << endl;
}