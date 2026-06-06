#include "Course.h"
#include <iostream>
using namespace std;

void Course::enrollStudent(Student* s) {
    if (enrolledCount >= maxCapacity)
        throw CapacityExceededException(courseCode);
    if (s->enrollCourse(courseCode))
        enrolledCount++;
}

bool Course::addToWaitingList(Student* s) {
    if (waitingCount >= MAX_WAITING) return false;
    waitingList[waitingCount++] = s;
    return true;
}

Student** Course::operator+(const Course& other) const {
    int total = waitingCount + other.waitingCount;
    Student** merged = new Student*[total];
    int idx = 0;
    for (int i = 0; i < waitingCount; i++)
        merged[idx++] = waitingList[i];
    for (int i = 0; i < other.waitingCount; i++)
        merged[idx++] = other.waitingList[i];
    return merged;  // caller must delete[]
}

ostream& operator<<(ostream& os, const Course& c) {
    os << "[Course] " << c.courseCode << " | " << c.courseName
       << " | Credits: " << c.creditHours
       << " | Enrolled: " << c.enrolledCount << "/" << c.maxCapacity;
    if (c.instructor)
        os << " | Instructor: " << c.instructor->getName();
    return os;
}