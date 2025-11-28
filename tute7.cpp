#include<iostream>
using namespace std;

 int c=15;
int main(){
    // //*******BUILT in data types*****
    // int a,b,c; 
    // cout<<"\nenter the value of a:";
    // cin>>a;
    // cout<<"\nenter the value of b:";
    // cin>>b;
    // c=a+b;
    // cout<<"sum of a+b is : "<<c;
    // cout<<"\nthe global c is: "<<::c;
    // float d=3.14f;

    // //*******LITERARALS in data types*****
    
    // long double e = 3.14l;
    // cout<<"\nthe size of 3.14 is "<<sizeof(3.14);
    // cout<<"\nthe size of 3.14f is "<<sizeof(3.14f);
    // cout<<"\nthe size of 3.14F is "<<sizeof(3.14F);
    // cout<<"\nthe size of 3.14l is "<<sizeof(3.14l);
    // cout<<"\nthe size of 3.14 isL "<<sizeof(3.14L);
    
    // cout<<"\nthe value of d is "<<d<<"\n the value of e is "<<e;

    // //*******Referance Veriable*****
    // float x = 600;
    // float &y=x;
    // cout<<"\n"<<x;
    // cout<<"\n"<<y;

    //******TYPE casting******
    int a=44;
    float b=44.55;
    cout<<"\nthe value of a is "<<(float)a;
    cout<<"\nthe value of a is "<<(int)b;
    int c=int(b);

    cout<<"\nThe expression is "<<a+b;
    cout<<"\nThe expression is "<<a+(int)b;
    cout<<"\nThe expression is "<<a+int(b);


    return 0;
}