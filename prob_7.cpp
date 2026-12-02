

#include <iostream>
using namespace std;

class Vehicle {
public:
    virtual void calculateRent() {
        cout << "Vehicle rent" << endl;
    }
};

class Car : public Vehicle {
private:
    int rate, days;

public:
    Car(int r, int d) {
        rate = r;
        days = d;
    }

    void calculateRent() override {
        cout << "Car Rent = " << rate * days << endl;
    }
};

class Motorcycle : public Vehicle {
private:
    int rate, days;

public:
    Motorcycle(int r, int d) {
        rate = r;
        days = d;
    }

    void calculateRent() override {
        cout << "Motorcycle Rent = "
             << rate * days << endl;
    }
};

int main() {
    Car c(2000, 3);
    Motorcycle m(500, 3);

    Vehicle *ptr;

    ptr = &c;
    ptr->calculateRent();

    ptr = &m;
    ptr->calculateRent();

    return 0;
}
