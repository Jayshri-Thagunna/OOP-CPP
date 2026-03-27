#include<iostream>
#include <string> 
using namespace std;

class Student {
    int regno;
    string name;
    string course;
    int marks[3];

    public:
        void getdata()
        {
            cout<<"Enter the reg no: ";
            cin>>regno;
            cout<<"Enter the name: ";
            getline(cin>>ws, name);
            cout<<"Enter the course: ";
            getline(cin>>ws, course);
            for(int i =0;i<3;i++)
            {
                cout<<"Enter marks for subject "<<i+1<<": ";
                cin>>marks[i];
            }
        }

         void putdata()
        {
            cout<<"The reg no: "<<regno<<endl;
            cout<<"Enter the name: "<<name<<endl;
            cout<<"Enter the course: "<<course<<endl;
            for(int i =0;i<3;i++)
            {
                cout<<"marks for subject " << i+1 << ": "<<marks[i];
            }
            total_avg();
            cout<<endl;
            cout<<"Total marks: "<<marks[0] + marks[1] + marks[2]<<endl;
            cout<<"Average marks: "<<(marks[0] + marks[1] + marks[2]) / 3.0<<endl;
            cout<<endl;
        }

        void total_avg()
        { 
            int total;
            float avg;
            for(int i=0; i<3; i++)
            {
                total += marks[i];
            }
            cout<<"Total marks: "<<total<<endl;
            cout<<"Average marks: "<<(total / 3.0)<<endl;
        }
};

int main() {
    Student s;
    s.getdata();
    s.putdata();
    return 0;
}