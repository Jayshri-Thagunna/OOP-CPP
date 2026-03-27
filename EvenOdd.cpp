//Check Even or Odd
//Write a function bool isEven(int n) that returns true if n is even.

#include <iostream>
using namespace std;

int isEven (int n) {
    if(n%2==0) {
        return true;
    } else {
        return false;
    }
}

int main() {
    int num;
    cout<<"Enter a Number: ";
    cin>>num;

    if (isEven(num))
        cout << num << " is Even.";
    else
        cout << num << " is Odd.";
}