#include<iostream>
using namespace std;

class complex
{
    int a;
    int b;
    public:
        void setdata(int real,int complex){
            a=real;
            b=complex;
        }
        void setdatabysum(complex o1,complex o2){
            a=o1.a+o2.a;
            b=o1.b+o2.b;
        }
        void display(void){
            cout<<"Your complex number is "<<a<<"+"<<b<<"i"<<endl;
        }
};
int main(){
    complex c1,c2,c3;
    int m,n,p,q;
    cout<<"enter the 1st complex number(a+ib):"<<endl;
    cin>>m>>n;
    cout<<"enter the 2nd complex number(a+ib):"<<endl;
    cin>>p>>q;
    c1.setdata(m,n);
    c1.display();

    c2.setdata(p,q);
    c2.display();

    c3.setdatabysum(c1,c2);
    c3.display();
    
    return 0;
}