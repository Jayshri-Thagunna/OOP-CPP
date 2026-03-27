#include<iostream>
using namespace std;

class flight(){


}

void display(){
    cout<<"Details: \n"<<endl;
}

int main()
{
    flight f;
    f.getdata();
    flight *p=&f;

}