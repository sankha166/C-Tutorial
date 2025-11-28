#include<iostream>
using namespace std;
//function prototype
//type function_name(arguments)
//void sum(int a,int b);//acceptable
//void sum(int m,int n);//also acceptable
void sum(int ,int );//also acceptable
int main(){
    int num1,num2;
    cout<<"Enter the 1st number:"<<endl;
    cin>>num1;    
    cout<<"Enter the 2nd number:"<<endl;
    cin>>num2;
    //num1 and num2 are actual parameters
    sum(num1,num2);
    return 0;
}
void sum(int a,int b){
    //a and b are formal parameters
    int c=a+b;
    cout<<"sum is:"<<c;
}