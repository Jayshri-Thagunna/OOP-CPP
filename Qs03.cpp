#include <iostream>
#include <string>
using namespace std;

class BankAccount {
    string name;
    int accNo;
    double balance;

public:
    void getinfo() {
        cout << "Enter Account Holder Name: ";
        getline(cin, name);
        cout << "Enter Account Number: ";
        cin >> accNo;
        cout << "Enter Initial Balance: ";
        cin >> balance;
    }

    void deposite(){
        int amt;
        cout << "Enter amount to deposit: ";
        cin >> amt;
        balance += amt;
        cout << "Deposited: " << amt << endl;
        cout << "New Balance: " << balance << endl; 
    }

    void withdraw()
    {
        int w;
        cout<< "Enter amount to withdraw: ";
        cin >> w;
        if(w>= balance)
        {
            cout << "Insufficient Balance!" << endl;
        }
        else
        {
            balance -= w;
            cout << "Withdrawn: " << w << endl;
        }
    };  
        void display() {
            cout << "Account Holder: " << name << endl;
            cout << "Account Number: " << accNo << endl;
            cout << "Current Balance: " << balance << endl;
        }
    };

int main() {
    BankAccount acc;
    acc.getinfo();

    acc.deposite();
    acc.withdraw();
    acc.display();

    return 0;
}

