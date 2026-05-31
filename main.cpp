#include <iostream>
#include <vector>
#include "person/Person.h"
#include "person/Student.h"
#include "person/Faculty.h"
#include "person/Staff.h"

using namespace std;

int main() {

    cout << "\n===== SMART CAMPUS MANAGEMENT SYSTEM =====" << endl;
    cout << "         MODULE 1: Person Hierarchy"          << endl;
    cout << "==========================================\n"  << endl;

    Student s1("Ali Hassan", "35202-1234567-1", 20, "0300-1234567",
               "CS-2021-01", 3, 3.75f);

    Faculty f1("Dr. Usman", "35202-9876543-2", 45, "0321-9876543",
               "FAC-001", "Computer Science", "Associate Professor");

    Staff st1("Bilal Ahmed", "35202-1111111-3", 35, "0333-1111111",
              "STF-001", "Lab Technician", 55000.0);

    GradStudent gs1("Sara Khan", "35202-2222222-4", 24, "0311-2222222",
                    "CS-2022-MS-05", 2, 3.9f,
                    "Deep Learning for Medical Imaging", "Dr. Usman");

    s1.enrollCourse("CS-202");
    s1.enrollCourse("CS-301");
    f1.assignCourse("CS-202");
    f1.assignCourse("CS-401");

    vector<Person*> people;
    people.push_back(&s1);
    people.push_back(&f1);
    people.push_back(&st1);
    people.push_back(&gs1);

    for (Person* p : people) {
        p->displayInfo();
        cout << endl;
    }

    return 0;
}