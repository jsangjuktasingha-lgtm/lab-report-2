
#include <iostream>
using namespace std;

class Temperature {
private:
    double value;

public:
    // Constructor
    Temperature(double v) {
        value = v;
    }

    // Unary Minus Operator Overloading
    Temperature operator-() {
        Temperature temp(-value);
        return temp;
    }

    // Display Function
    void display() {
        cout << "Temperature: " << value << endl;
    }
};

int main() {

    // Creating Object
    Temperature t1(25.5);

    // Applying Unary Minus
    Temperature t2 = -t1;

    // Displaying Results
    cout << "Original ";
    t1.display();

    cout << "Modified ";
    t2.display();

    return 0;
}

