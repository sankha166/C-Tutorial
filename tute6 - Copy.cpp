//1.System header file:-it comes with the compiler
#include<iostream>
//2.User defind header file:-it is writtne by the programmer
//#include"this.h" >>this will show error of this.h file is not present in current directory
using namespace std;

int main(){
    int a=18,b=6;
    //arithmatic operators
    cout<<"The value of a+b is : "<<a+b;
    cout<<"\n The value of a-b is : "<<a-b;
    cout<<"\n The value of a*b is : "<<a*b;
    cout<<"\n The value of a/b is : "<<a/b;
    cout<<"\n The value of a%b is : "<<a%b;
    cout<<"\n The value of a++ is : "<<a++;
    cout<<"\n The value of a-- is : "<<a--;
    cout<<"\n The value of ++a is : "<<++a;
    cout<<"\n The value of --a is : "<<--a;

    //Asignment operators>> used to asign values to variables
    // int a=3,b=9;
    // char d='d';

    //Comparison operator
    cout<<"\nthe value of a==b is "<<(a==b);
    cout<<"\nthe value of a!=b is "<<(a!=b);
    cout<<"\nthe value of a>=b is "<<(a>=b);
    cout<<"\nthe value of a<=b is "<<(a<=b);
    cout<<"\nthe value of a<b is "<<(a<b);
    cout<<"\nthe value of a>b is "<<(a>b);

    //Logical oprtators
    cout<<"\nthe value of Logical oprtators (a==b) && (a>b) is "<<((a==b) && (a>b));
    cout<<"\nthe value of Logical oprtators (a!=b) && (a>b) is "<<(a!=b) && (a>b);

     //Logical or oprtators
     cout<<"\nthe value of Logical or oprtators (a==b) && (a>b) is "<<((a==b) || (a>b));
     cout<<"\nthe value of Logical or oprtators (a!=b) && (a>b) is "<<((a!=b) || (a>b));

     //Logical not oprtators
     cout<<"\nthe value of Logical not oprtators (!(a==b) ) is "<<(!(a==b));
     cout<<"\nthe value of Logical not oprtators (!(a>b)) is "<<(!(a>b));
 

    return 0;
}