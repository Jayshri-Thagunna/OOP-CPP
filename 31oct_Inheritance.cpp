#include<iostream>
using namespace std;

class Student {
    public:
        string name;
        int rollno;

    void InputDetails() {
        cout << "Enter the name: "<<endl;
        cin >> name;
        cout << "Enter the rollno: "<<endl;
        cin >> rollno;
    }

    void DispayDetails() {
        cout << "Name: "<< name << endl;
        cout << "RollNo: "<< rollno <<endl;
    }
};

class Marks : public Student
{
    public :
        int m1, m2, m3;

    void input_marks() {
        cout << "Enter the marks: " << endl;
        cin >> m1 >> m2 >>m3;
    }

    void display_marks() {
        cout << "Total Marks: "<< m1 <<" " << m2 <<" "<< m3;
    }
};

int main ()
{
    Marks m;
    m.InputDetails();
    m.input_marks();
    m.DispayDetails();
    m.display_marks();
}