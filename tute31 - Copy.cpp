#include<iostream>
using namespace std;
//constructor overloading
class complex
{
    int a,b;
    public:
        complex(int x,int y){//default constructor
            a=x;
            b=y;
        }
        complex(int x){//parameterised constructor
            a=x;
            b=0;
        }
        complex(){//parameterised constructor
            b=0;
            a=0;
    
        }
        void display(void){
        cout << "Your number is " << a << "+" << b << "i" << endl;
        }
};
int main(){
    complex c1(2,3);
    c1.display();
    complex c2(2);
    c2.display();
    complex c3;
    c3.display();
    
    return 0;
}