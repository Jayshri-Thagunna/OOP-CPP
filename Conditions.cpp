#include <iostream>
using namespace std;

int main() {
    int age;
    cout << "Enter your age: ";
    cin >> age;

    // if (age >=18) {
    //     cout << "You are adult!";
    // }else if(age <= 0) {
    //     cout << "Wrong input";
    // } else {
    //     cout << "You are a Kid!";
    // } 

    switch (age){
        case 1:
        cout << "Your age is 1";
        break;

        case 2:
        cout << "Your age is 2";
        break;

        default :
        cout << "Wrong";
    }

}