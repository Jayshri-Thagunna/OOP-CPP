#include <iostream>
using namespace std;

class Complex{
    int a,b;

    public:
        void setno(int n1, int n2){
            a=n1;
            b=n2;
        }
        void printno(){
            cout<<"Your no is "<<a<<" + "<<b<<"i"<<endl;
        }
};

int main() {
    Complex c1,c2;
    c1.setno(1,4);
    c2.setno(5,8);
    c1.printno();
    c2.printno();
    return 0;
}