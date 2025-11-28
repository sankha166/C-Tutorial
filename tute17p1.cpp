#include<iostream>
using namespace std;
//inline->request to the compiler to replace a function call with the actual function body at the point of the call
//use this while sunction work is less or very small in size
inline int product(int a,int b){
    //its not recomended to use below line with inline function
    // static int c=0;//this executes only one
    // c++;//next time this function is run, the value of c will be retained
    return a*b/*+c*/;
}
int main(){
    int x,y;
    cout<<"Enter the value of x and y:";
    cin>>x>>y;
    cout<<"The product of "<<x<<" & "<<y<<" is:"<<product(x,y)<<endl;
    cout<<"The product of "<<x<<" & "<<y<<" is:"<<product(x,y)<<endl;
    cout<<"The product of "<<x<<" & "<<y<<" is:"<<product(x,y)<<endl;
    
    
    return 0;
}