#include<iostream>
using namespace std;

int main(){
    //pointer is a data type which holds the adress of other data type
    int a=5;
    int *b=&a;
     //&-->Adress of operator
    cout<<"The adress of a is "<<b<<endl;
    cout<<"The adress of a is "<<&a<<endl;
    
    //*-->(value at) dereference operator
    cout<<"The value at adress b is "<<*b<<endl;
    cout<<"The value of a is "<<a<<endl;
    //pointer to pointer
    int**c=&b;
    cout<<"Adress of b"<<c<<endl;
    cout<<"Adress of b"<<&b<<endl;
    cout<<"Value at adress value_at(Value_at(c)) is "<<**c<<endl;
        


    return 0;
}