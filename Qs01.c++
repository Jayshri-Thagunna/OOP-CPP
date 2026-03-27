#include<iostream>
using namespace std;

class counter
{
    int count;
public:
    counter() : count(0) {} // Constructor initializes count to 0
    void increment()
    {
        count++;
    }
    void decrement()
    {
        count--;    
    }
    void display()
    {

    }; // This function is declared but not defined
};
 int main()
{
    counter c;   
    c.increment();
    c.decrement();
    c.display(); // This will call the display function, but it does nothing
    return 0;
}