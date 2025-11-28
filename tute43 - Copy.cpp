#include<iostream>
using namespace std;
//Ambiguity resolution in inheritance
class base1
{
    public:
        void greet(){
            cout<<"Good monnong"<<endl;
        }

};
class base2
{
    public:
        void greet(){
            cout<<"Good night"<<endl;
        }

};
class derived:public base1,public base2
{
    int a;
    public:
        void greet(){
            base1::greet();
        }
};
class B
{
    public:
        void say(){
            cout<<"Good aftenoon"<<endl;
        }
};
class D:public B
{
    public:
    //D's new say() method will override 
        void say(){
            cout<<"Good good"<<endl;
        }
};
int main(){
    // ambiguity example 1
    // base1 obj1;
    // base2 obj2;
    // derived obj;
    // obj.greet();
    // // obj1.greet();
    // // obj2.greet();
    
    //ambiguity example 2
    B obj1;
    obj1.say();
    D obj2;
    obj2.say();
    
    return 0;
}