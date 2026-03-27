#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    int empId;
    string name;
    string dept;

    static string company;

public:
    void setEmpId(int id) {
        empId = id;
    }

    void setName(string n) {
        name = n;
    }

    void setDept(string d) {
        dept = d;
    }

    
    int getEmpId() {
        return empId;
    }

    string getName() {
        return name;
    }

    string getDept() {
        return dept;
    }

    static string getCompany() {   
        return company;
    }

    static void setCompany(string c) { 
        company = c;
    }


    void display() {
        cout << "Employee ID: " << empId << "\n";
        cout << "Name: " << name << "\n";
        cout << "Department: " << dept << "\n";
        cout << "Company: " << company << "\n";
    }
};


string Employee::company = "Google";

int main() {
    Employee e1, e2;

    e1.setEmpId(101);
    e1.setName("Jayshri");
    e1.setDept("IT");

    e2.setEmpId(102);
    e2.setName("Riya");
    e2.setDept("HR");

    e1.display();
    e2.display();

    return 0;
}
