
#include <iostream>
using namespace std;

class Student {
private:
    string studentName;
    double cgpa;

public:
    // Constructor
    Student(string name, double g) {
        studentName = name;
        cgpa = g;
    }

    // Operator Overloading
    bool operator>(Student obj) {
        return cgpa > obj.cgpa;
    }

    // Getter Functions
    string getName() {
        return studentName;
    }

    double getCGPA() {
        return cgpa;
    }
};

int main() {

    // Creating two Student objects
    Student s1("Rahim", 3.80);
    Student s2("Karim", 3.60);

    // Comparing CGPA
    if (s1 > s2) {
        cout << s1.getName() << " has higher CGPA." << endl;
    }
    else if (s2 > s1) {
        cout << s2.getName() << " has higher CGPA." << endl;
    }
    else {
        cout << "Both students have equal CGPA." << endl;
    }

    return 0;
}

