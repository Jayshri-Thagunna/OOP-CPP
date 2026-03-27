#include<iostream>
using namespace std;

class Shape
{
public:
    string name;

    Shape(string n) : name(n){}
};

class Circle : public Shape
{
public:
    int r;

    Circle(string n, int radius) : Shape(n), r(radius){}

    void area()
    {
        cout << "Area of Circle (" << name << "): " << 3.14 * r * r << endl;
    }
};

class Rectangle : public Shape
{
public:
    int l, w;

    Rectangle(string n, int length, int breadth) : Shape(n), l(length), w(breadth){}

    void area()
    {
        cout << "Area of Rectangle (" << name << "): " << l * w << endl;
    }
};

int main()
{
    string cname, rname;
    int rad, length, breadth;

    cout << "Enter Circle Name: ";
    cin >> cname;
    cout << "Enter Radius: ";
    cin >> rad;

    Circle c(cname, rad);

    cout << "\nEnter Rectangle Name: ";
    cin >> rname;
    cout << "Enter Length: ";
    cin >> length;
    cout << "Enter Breadth: ";
    cin >> breadth;

    Rectangle r(rname, length, breadth);

    cout << "\n--- Output ---\n";
    c.area();
    r.area();

    return 0;
}

