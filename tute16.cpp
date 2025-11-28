#include<iostream>
using namespace std;

int sum(int a,int b){
    int c=a+b;
    return c;
}
//this will not swap num1 and num2
void swap(int a,int b){
    int c=a;
    a=b;
    b=c;
    //cout<<"the values after swap is "<<a<<" and "<<b;
}
//call by reference using pointer
void swappointer(int* a,int* b){
    int c=*a;
    *a=*b;
    *b=c;
}
//call by reference using C++ reference variable
void swapreferenceVar(int &a,int &b){
    int c=a;
    a=b;
    b=c;
}
int main(){
    int num1=4,num2=5;
    cout<<"The value of num1 is "<<num1<<" and num2 is "<<num2<<" before swap"<<endl;
    //swap(num1,num2)//this will not swap num1 and num2
    //swappointer(&num1,&num2);//this will not swap num1 and num2 using pointer reference
    swapreferenceVar(num1,num2);//this will not swap num1 and num2 using C++ reference variable
    cout<<endl<<"The value of num1 is "<<num1<<" and num2 is "<<num2<<" after swap"<<endl;
    
    return 0;
}