
#include <iostream>
#include <iomanip>
using namespace std;

class CafeBill {
public:
    double total(int quantity, double unitPrice) {
        return quantity * unitPrice;
    }

    double total(int quantity, double unitPrice, double packingCharge) {
        return (quantity * unitPrice) + packingCharge;
    }
};

int main() {
    CafeBill obj;

    int choice;
    int quantity;
    double unitPrice, packingCharge;

    cout << "1. Ordinary order" << endl;
    cout << "2. Takeaway order" << endl;

    cout << "Enter choice: ";
    cin >> choice;

    cout << "Enter quantity: ";
    cin >> quantity;

    cout << "Enter unit price: ";
    cin >> unitPrice;

    if (choice == 1) {
        cout << fixed << setprecision(2);
        cout << "Bill amount: "
             << obj.total(quantity, unitPrice) << endl;
    }
    else if (choice == 2) {
        cout << "Enter packing charge: ";
        cin >> packingCharge;

        cout << fixed << setprecision(2);
        cout << "Bill amount: "
             << obj.total(quantity, unitPrice, packingCharge) << endl;
    }

    return 0;
}
