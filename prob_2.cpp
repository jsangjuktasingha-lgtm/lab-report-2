

#include <iostream>
using namespace std;

class DiscountCalculator {
public:

    // Function 1: Price only (10% discount)
    double calculateDiscount(double price) {
        return price * 0.10;
    }

    // Function 2: Price and percentage
    double calculateDiscount(double price, double percentage) {
        return price * percentage / 100;
    }

    // Function 3: Price, percentage and coupon discount
    double calculateDiscount(double price, double percentage, double coupon) {
        double discount = price * percentage / 100;
        return discount + coupon;
    }
};

int main() {

    DiscountCalculator obj;

    cout << "Discount 1: "
         << obj.calculateDiscount(1000) << endl;

    cout << "Discount 2: "
         << obj.calculateDiscount(1000, 20) << endl;

    cout << "Discount 3: "
         << obj.calculateDiscount(1000, 20, 50) << endl;

    return 0;
}
