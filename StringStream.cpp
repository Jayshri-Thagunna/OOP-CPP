#include<iostream>
#include<sstream>
using namespace std;

int main(){
    /* string str="123";
    stringstream ss; //ss same as cin
    ss<<str;
    int i;
    ss>>i;
    cout<<i<<endl;*/

    /*
    //Convert integer to String
    int num=20;
    string s;
    stringstream ss;
    ss<<num;
    s=ss.str();
    cout<<"Number is "+s;
    */

    //Convert string to integer
    string s="1234";
    int no;
    stringstream ss(s);
    ss>>no;
    cout<<no+1;


}