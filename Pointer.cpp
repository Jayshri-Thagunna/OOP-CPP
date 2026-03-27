#include<iostream>
using namespace std;

class demo{
    public:
    int value;
    bool compare(demo n){
        return (this->value==d.value);
    }
};

int main(){
    demo obj1,obj2;
    cin>>obj1.value>>obj2.value;
    
    if(obj1.compare(obj2))
    cout<<"The value are equal"<<endl;
    else
    cout<<"The value are not equal"<<endl;
}