
#include <iostream>
using namespace std;

// Base Class
class SmartDevice {
public:
    virtual void turnOn() {
        cout << "Smart Device is turning on." << endl;
    }
};

// Derived Class 1
class SmartLight : public SmartDevice {
public:
    void turnOn() override {
        cout << "Smart Light is turning on." << endl;
    }
};

// Derived Class 2
class SmartFan : public SmartDevice {
public:
    void turnOn() override {
        cout << "Smart Fan is turning on." << endl;
    }
};

int main() {

    SmartDevice *ptr;

    // SmartLight Object
    SmartLight light;
    ptr = &light;
    ptr->turnOn();

    // SmartFan Object
    SmartFan fan;
    ptr = &fan;
    ptr->turnOn();

    return 0;
}

