#include<iostream>
using namespace std;
//forward declaration
class complex;
class calculator
{
    public:
        int add(int a,int b){
            return (a+b);
        }
        int sumRealComplex(complex,complex);
        int sumcomComplex(complex,complex);

};
class complex
{
    int a;
    int b;
    //indivisually declearing function as friends
    // friend int calculator::sumRealComplex(complex,complex);
    // friend int calculator::sumcomComplex(complex,complex);
    //alter:Declearing the entire calculator class as friend
    friend class calculator;

public:
    void setnumber(int n1, int n2)
    {
        a = n1;
        b = n2;
    }
    void display()
    {
        cout << "Your number is " << a << "+" << b << "i" << endl;
    }
};
int calculator:: sumRealComplex(complex o1,complex o2){
    cout<<"Sum of real part is:"<<(o1.a+o2.a)<<endl;
            return(o1.a+o2.a);
        }
int calculator:: sumcomComplex(complex o1,complex o2){
    cout<<"Sum of complex part is:"<<(o1.b+o2.b)<<"i"<<endl;
            return(o1.b+o2.b);
        }
int main(){
    complex c1,c2;
    c1.setnumber(4,5);
    c1.display();
    c2.setnumber(5,2);
    c2.display();
    calculator cal;
    cal.sumRealComplex(c1,c2);
    cal.sumcomComplex(c1,c2);

    
    return 0;
}