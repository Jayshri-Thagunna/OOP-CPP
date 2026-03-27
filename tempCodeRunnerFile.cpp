#include <iostream>
using namespace std;

class Distance {
    private:
        int m, cm;
    
    public:
        Distance () {
            m= m + (cm/100);
            cm= cm %100;
        }
        Distance(float f) {
            m = f;
            cm = (f-m) *100;
    }
    void display () {
        cout << "Metar: "<<m<<" Centimeter: "<<cm<<endl;
    }
    operator float()
    {
        return (m+cm/100.0);
    }

};

int main () {
    float x =7.55;
    Distance d;
    d=x;
    d.display();
    return 0;

}