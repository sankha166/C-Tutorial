#include<iostream>
#include<iomanip>
using namespace std;

int main(){
    // int a=34;
    // cout<<"the value of a was "<<a;
    // a=45;
    // cout<<"\nthe value of a was "<<a;
    // // const int a=34;
    // // cout<<"the value of a was "<<a;
    // // //a=45;(not possible because a is constant)
    // // cout<<"the value of a was "<<a;

    //*****MANIPULATOR in C++*****
    int a=4,b=23,c=1243;
    cout<<"the value of a is : "<<a;
    cout<<"\nthe value of b is : "<<b;
    cout<<"\nthe value of c is : "<<c;
    cout<<"\nthe value of a with setw is : "<<setw(4)<<a;
    cout<<"\nthe value of b with setw is : "<<setw(4)<<b;
    cout<<"\nthe value of c with setw is : "<<setw(4)<<c;

    //******OPERATOR Precedence****
    // int a=3,b=7;
    // int c=((((a*3)+b)+2)-5);
    // cout<<"value of c is: " <<c;

    return 0;
}