#include <iostream>
using namespace std;

int main() {
    // int arr[10]={1,2,3,4,5,6,7,8,9,10};
    // for(int i=0; i<10; i++){
    //     cout<<arr[i]<<" ";
    // }
    int size;
    cin>>size;

    int arr[size];

    for(int i=0; i<size; i++) {
        cin>>arr[i];
    }
    
    // for(int i=0; i<size; i++) {
    //     cout<<arr[i]<<" ";
    // }

    // for each loop:
    // for (datatype var : arr) {
    // cout << var;
    //}

    for (int i : arr) {
        cout << i << " ";
    }
}