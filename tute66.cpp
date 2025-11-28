#include<iostream>
using namespace std;
//Class template with default paameters
template<class T1=int,class T2=float,class T3=char>
class ssank
{
    public:
    T1 a;
    T2 b;
    T3 c;
    ssank(T1 x,T2 y,T3 z){
        a=x;
        b=y;
        c=z;
    }
    void display(){
        cout<<"The value of a is:"<<a<<endl;
        cout<<"The value of b is:"<<b<<endl;
        cout<<"The value of c is:"<<c<<endl;
    }
};
int main(){
    ssank<> x(4,6.5,'c');
    x.display();
    ssank<float,char,char> y(2.5,'b','c');
    y.display();
    
    return 0;
}