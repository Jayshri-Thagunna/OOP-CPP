#include <iostream>
#include <string>
using namespace std;

// Union for Payment Detail
union PaymentDetail {
    int cash;             // For Cash on Delivery (dummy amount)
    long long cc;         // For Credit Card number
    char upi[30];         // For UPI ID
};

// Structure for Payment
struct Payment {
    string cname;         // Customer name
    int method;           // 1 = Cash, 2 = Credit Card, 3 = UPI
    PaymentDetail p;      // Union
};

int main() {
    int n;
    cout << "Enter number of customers: ";
    cin >> n;

    Payment *cust = new Payment[n];   // Dynamic array

    // Input
    for (int i = 0; i < n; i++) {
        cout << "\nEnter name of customer " << i + 1 << ": ";
        cin >> cust[i].cname;

        cout << "Choose payment method:\n";
        cout << "1. Cash on Delivery\n2. Credit Card\n3. UPI\n";
        cin >> cust[i].method;

        switch (cust[i].method) {
            case 1:
                cout << "Enter cash amount: ";
                cin >> cust[i].p.cash;
                break;

            case 2:
                cout << "Enter Credit Card number: ";
                cin >> cust[i].p.cc;
                break;

            case 3:
                cout << "Enter UPI ID: ";
                cin >> cust[i].p.upi;
                break;

            default:
                cout << "Invalid option!\n";
        }
    }

    // Output
    cout << "\n--- Payment Details ---\n";
    for (int i = 0; i < n; i++) {
        cout << "Customer Name: " << cust[i].cname << "\n";
        if (cust[i].method == 1) {
            cout << "Payment Method: Cash\nAmount: " << cust[i].p.cash << "\n";
        } 
        else if (cust[i].method == 2) {
            cout << "Payment Method: Credit Card\nCard No: " << cust[i].p.cc << "\n";
        } 
        else if (cust[i].method == 3) {
            cout << "Payment Method: UPI\nUPI ID: " << cust[i].p.upi << "\n";
        }
        cout << "-----------------------\n";
    }

    delete[] cust; // Free memory
    return 0;
}
