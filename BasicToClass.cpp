#include <iostream>
using namespace std;

class Distance {
    private:
        int m, cm;
    
    public:
        Distance () {
            m=0;
            cm=0;
        }
        Distance(float f) {
            m = f;
            cm = (f-m) *100;
    }
    void display () {
        cout << "Metar: "<<m<<" Centimeter: "<<cm<<endl;
    }
    

};

int main () {
    float x =7.55;
    Distance d;
    d=x;
    d.display();
    return 0;

}