#include <iostream>
using namespace std;

int cmp (int num1, int num2) {
    if(num1>num2){
        return num1;
    }else if(num2>num1){
        return num2;
    }else {
        return -1;
    }
}

int main() {
    int num1, num2;
    cout<<"Enter two Numbers: ";
    cin>>num1>>num2;

    int cp=cmp(num1, num2);
    cout<<cp;
}