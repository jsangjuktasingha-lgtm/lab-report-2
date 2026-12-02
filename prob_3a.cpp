
#include <iostream>
using namespace std;

class BankAccount {
private:
    double balance;

public:
    // Constructor
    BankAccount(double b) {
        balance = b;
    }

    // Operator Overloading
    BankAccount operator+(BankAccount obj) {
        BankAccount temp(balance + obj.balance);
        return temp;
    }

    // Display Function
    void display() {
        cout << "Total Balance: " << balance << endl;
    }
};

int main() {

    // Creating two objects
    BankAccount account1(5000);
    BankAccount account2(3000);

    // Adding two objects
    BankAccount account3 = account1 + account2;

    // Display result
    account3.display();

    return 0;
}

