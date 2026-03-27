/*difend payment module for e commerce platform. 
customer place order and only on payment method- cod,credit card, upi.
define a union named payment detail to store the payment data-only on emethod should be active at a time. 
define a structure named payment that contains- customer name, the union payment detail */

#include<iostream>
#include<string>
using namespace std;

union PaymentDetail {
    int cash;
    long long cc;
    char upi[20];
};

struct Payment {
    string cname;
    int choice;
    PaymentDetail p;
};


int main()
{
    int n;
    cout<<"Enter the no of customers : ";
    cin>>n;

    Payment *c = new Payment[n];

    for (int i=0;i<n;i++)
    {
        cout<<"Enter the name of customer "<<i+1<<" : ";
        cin>>c[i].cname;

        cout<<"\nChoose the payment option: ";
        cout<<"\n1.cash";
        cout<<"\n2. credit card";
        cout<<"\n3. UPI";
        cin>>c[i].choice;

        switch(c[i].choice)
        {
            case 1:
            cout<<"\n Enter the cash amount: ";
            cin>>c[i].p.cash;
            break;

            case 2:
            cout<<"\n Enter the CC no: ";
            cin>>c[i].p.cc;
            break;

            case 3:
            cout<<"ENter Upi no: ";
            cin>>c[i].p.upi;
            break;

            default: 
            cout<<"Invalid option!\n";
        }
    }

    for(int i=0;i<n;i++) {
        cout<<"Customer Name: "<<c[i].cname<<"\n";
         if(c[i].choice==1){
            cout<<" Payment Method : "<<c[i].p.cash<<"\n";
         }
         else if(c[i].choice==2)
         {
            cout<<"Payment Method: "<<c[i].p.cc<<"\n";
         }
         else if(c[i].choice)
         {
            cout<<"Payment Method: "<<c[i].p.upi<<"\n";
         }
    }

    return 0;
};