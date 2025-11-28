#include<iostream>
using namespace std;
//multiple inheritance
class base1
{
    protected:
    int base1int;
    public:
        void set_base1int(int a){
            base1int=a;

        }
};
class base2
{
    protected:
    int base2int;
    public:
        void set_base2int(int b){
            base2int=b;

        }
};
class derived:public base1,public base2
{
    public:
    void show(){
        cout<<"The value of base1 is :"<<base1int<<endl;
        cout<<"The value of base2 is :"<<base2int<<endl;
        cout<<"The summation value of data1 & data2  is :"<<base1int+base2int<<endl;
    }
};

int main(){
    derived c1,c2;
    c1.set_base1int(20);
    c1.set_base2int(10);
    c1.show();


    
    return 0;
}