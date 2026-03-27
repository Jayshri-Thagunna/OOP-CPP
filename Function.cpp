#include<iostream>
using namespace std;

// return type function name (arguments){}

// int age() {
//     return 18;
// }

// int main() {
//     int n=age();
//     cout<<n;
// }

int sum(int a, int b) {
    return a+b;
}

int main() {
    int a,b;
    cout<<"enter two numbers: ";
    cin>>a>>b;
    int add= sum(a,b);

    cout<<add;
}