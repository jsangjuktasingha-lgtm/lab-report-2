
#include <iostream>
using namespace std;

class ResultCalculator {
public:

    // Function 1: Two integer marks
    int calculateTotal(int a, int b) {
        return a + b;
    }

    // Function 2: Three integer marks
    int calculateTotal(int a, int b, int c) {
        return a + b + c;
    }

    // Function 3: Two double marks
    double calculateTotal(double a, double b) {
        return a + b;
    }
};

int main() {

    ResultCalculator obj;

    cout << "Total of two subjects: "
         << obj.calculateTotal(80, 90) << endl;

    cout << "Total of three subjects: "
         << obj.calculateTotal(70, 80, 90) << endl;

    cout << "Total of double marks: "
         << obj.calculateTotal(85.5, 90.5) << endl;

    return 0;
}

