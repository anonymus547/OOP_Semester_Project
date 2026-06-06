#pragma once
#include <string>
#include <iostream>
#include "../person/Faculty.h"
#include "../person/Student.h"
#include "../Exceptions.h"
using namespace std;

const int MAX_WAITING = 20;

class Course {
private:
    string   courseCode;
    string   courseName;
    int      creditHours;
    Faculty* instructor;      // aggregation - not owned
    int      maxCapacity;
    int      enrolledCount;
    Student* waitingList[MAX_WAITING];
    int      waitingCount;

public:
    Course(const string& code, const string& name, int credits,
           Faculty* instructor, int capacity)
        : courseCode(code), courseName(name), creditHours(credits),
          instructor(instructor), maxCapacity(capacity),
          enrolledCount(0), waitingCount(0) {
        for (int i = 0; i < MAX_WAITING; i++) waitingList[i] = nullptr;
    }

    // Throws CapacityExceededException if full
    void enrollStudent(Student* s);

    bool addToWaitingList(Student* s);

    // Overloads
    bool operator==(const Course& other) const {
        return courseCode == other.courseCode;
    }

    // Merge two waiting lists — caller must delete[]
    Student** operator+(const Course& other) const;

    friend ostream& operator<<(ostream& os, const Course& c);

    // Getters
    string   getCourseCode()    const { return courseCode;    }
    string   getCourseName()    const { return courseName;    }
    int      getCreditHours()   const { return creditHours;   }
    int      getMaxCapacity()   const { return maxCapacity;   }
    int      getEnrolledCount() const { return enrolledCount; }
    int      getWaitingCount()  const { return waitingCount;  }
    Faculty* getInstructor()    const { return instructor;    }
    Student* getWaiting(int i)  const { return waitingList[i]; }
};