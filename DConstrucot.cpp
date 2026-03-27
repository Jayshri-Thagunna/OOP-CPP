#include <iostream>
using namespace std;

class Person {
    string name;
    int age;

public:
    Person() {
        name = "";
        age = 0;
    }


    void setName(string n) {
        name = n;
    }


    void setAge(int a) {
        age = a;
    }


    void displayDetails() {
        cout << "\n--- Person Details ---" << endl;
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

int main() {
    Person p1;  

    string n;
    int a;

    cout << "Enter name: ";
    getline(cin, n);
    cout << "Enter age: ";
    cin >> a;

    p1.setName(n);  
    p1.setAge(a);   

    p1.displayDetails(); 

    return 0;
}
