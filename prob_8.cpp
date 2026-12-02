

#include <iostream>
using namespace std;

class Complex {
private:
    int real, imaginary;

public:
    // Constructor
    Complex(int r, int i) {
        real = r;
        imaginary = i;
    }

    // Overload + operator
    Complex operator+(Complex c) {
        return Complex(real + c.real,
                       imaginary + c.imaginary);
    }

    // Overload == operator
    bool operator==(Complex c) {
        return (real == c.real &&
                imaginary == c.imaginary);
    }

    // Display function
    void display() {
        cout << real << " + " << imaginary << "i" << endl;
    }
};

int main() {
    Complex c1(5, 3);
    Complex c2(2, 4);

    Complex c3 = c1 + c2;

    cout << "Addition: ";
    c3.display();

    if (c1 == c2) {
        cout << "Complex numbers are equal";
    }
    else {
        cout << "Complex numbers are not equal";
    }

    return 0;
}
