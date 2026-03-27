#include <iostream>
using namespace std;

class Person {
public:
    string name;

    void setName() {
        cout << "Enter Name: ";
        cin >> name;
    }
    void showName() {
        cout << "Name: " << name << endl;
    }
};

class Student : public Person {
public:
    int rollNo;

    void setRollNo() {
        cout << "Enter Roll Number: ";
        cin >> rollNo;
    }
    void showRollNo() {
        cout << "Roll Number: " << rollNo << endl;
    }
};

class GraduateStudent : public Student {
public:
    string researchTopic;
    
    void setResearchTopic() {
        cout << "Enter Research Topic: ";
        cin >> researchTopic; 
    }
    void showResearchTopic() {
        cout << "Research Topic: " << researchTopic << endl;
    }
};

int main() {
    GraduateStudent gs;

    gs.setName();
    gs.setRollNo();
    gs.setResearchTopic();

    gs.showName();
    gs.showRollNo();
    gs.showResearchTopic();

    return 0;
}
