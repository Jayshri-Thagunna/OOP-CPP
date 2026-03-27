#include<iostream>
using namespace std;

class Buffer{
    private:
        int* data;
        int size;

    public:
        Buffer(int s) {
            size=s;
            data=new int[size];
            for(int i = 0; i < size; i++) {
                data[i] = i+1;
                cout<<"Constructor: Allocated "<<size<<" integers."<<endl;
            }
        }

        Buffer(const Buffer &obj) {
            size = obj.size;
            data = new int[size];
            for(int i =0; i<size; i++){
                data[i]=obj.data[i];
                cout<<"COpy Constructor: Deep copy created."<<endl;
            }
        }

        ~Buffer(){
            delete[] data;
            cout<< "Destructor: Memory released."<<endl;
        }

        void dispaly(){
            cout<<"Buffer data: "<<data[0]<<"..."<<endl;
        }
};

void passByValue(Buffer b) {
    cout<<"Inside passByValue function."<<endl;
}

void passByRefernece(Buffer &b) {
    cout<<"Inside passByRefernce function."<<endl;
}

int main()
{
    Buffer b1(100);

    cout<<"Testing call by value"<<endl;
    passByValue(b1);


    cout<<"Testing call by reference"<<endl;
    passByRefernece(b1);

    cout<<"End of Main"<<endl;
    return 0;
}

#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream fout;
    fout.open("data.txt");   

    fout << "Hello World\n";
    fout << "C++ File Handling";

    fout.close();           
    return 0;
}

