
#include <iostream>
using namespace std;

// Base Class
class Employee {
public:
    virtual void displayResponsibilities() {
        cout << "General Employee Responsibilities." << endl;
    }
};

// Derived Class 1
class Teacher : public Employee {
public:
    void displayResponsibilities() override {
        cout << "Teacher is responsible for teaching students." << endl;
    }
};

// Derived Class 2
class AdministrativeOfficer : public Employee {
public:
    void displayResponsibilities() override {
        cout << "Administrative Officer manages university records." << endl;
    }
};

int main() {

    Employee *ptr;

    // Teacher Object
    Teacher t;
    ptr = &t;
    ptr->displayResponsibilities();

    // AdministrativeOfficer Object
    AdministrativeOfficer a;
    ptr = &a;
    ptr->displayResponsibilities();

    return 0;
}

