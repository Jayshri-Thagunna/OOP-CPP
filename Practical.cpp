//A university wants to maintain student records(name ,rollno, marks) in a file. Records should be addded, read, and displayed sequntially.
//Write a program using fstream to perform sequntial file opertaions. exted it to handle random access (eg: find details of student roll no 25 directly).

#include<iostream>
#include<fstream>
using namespace std;


int main() {
    ofstream fout;
    string name;
    int rollno;
    int marks;

    cout<<"Enter the name: ";
    cin>>name;
    cout<<"Enter the roll no: ";
    cin>>rollno;
    cout<<"Enter the marks: ";
    cin>>marks;

    fout.open("data.txt");
    fout.close();

}