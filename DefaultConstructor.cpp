#include<iostream>
using namespace std;

class Person {
    string name; 
    int age;

public:
    Person(){
        name=" ";
        age=0;
    }
    void inputDetails(){
       cout<<"Enter Name= ";
       getline(cin,name);
       cout<<"Enter Age= ";
       cin>>age;
    }

    void displayDetails(){
        cout << "Name= " << name << endl;
        cout << "Age= " << age << endl;
    }
};

int main() {
    Person p1;  

    cin.ignore(); 
    p1.inputDetails();
    p1.displayDetails(); 

    return 0;
}