
#include <iostream>
using namespace std;

// Compile-Time Polymorphism
class Registration {
public:

    // Function 1
    void processRegistration(int studentId) {
        cout << "Registration by Student ID: "
             << studentId << endl;
    }

    // Function 2
    void processRegistration(string studentName) {
        cout << "Registration by Student Name: "
             << studentName << endl;
    }

    // Function 3
    void processRegistration(int studentId, string courseName) {
        cout << "Student ID: " << studentId
             << ", Course: " << courseName << endl;
    }
};

// Run-Time Polymorphism
class Department {
public:
    virtual void registerCourse() {
        cout << "General Department Registration." << endl;
    }
};

// Derived Class 1
class CSEDepartment : public Department {
public:
    void registerCourse() override {
        cout << "CSE Department: Registering CSE Courses." << endl;
    }
};

// Derived Class 2
class BBADepartment : public Department {
public:
    void registerCourse() override {
        cout << "BBA Department: Registering BBA Courses." << endl;
    }
};

int main() {

    // Compile-Time Polymorphism
    cout << "Compile-Time Polymorphism:" << endl;

    Registration r;

    r.processRegistration(101);
    r.processRegistration("Rahim");
    r.processRegistration(101, "C++ Programming");

    cout << endl;

    // Run-Time Polymorphism
    cout << "Run-Time Polymorphism:" << endl;

    Department *ptr;

    CSEDepartment cse;
    ptr = &cse;
    ptr->registerCourse();

    B BADepartment bba;
    ptr = &bba;
    ptr->registerCourse();

    return 0;
}

