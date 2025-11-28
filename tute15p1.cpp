#include<iostream>
using namespace std;
//function
void sum(int a,int b){
    int c=a+b;
    cout<<"sum is:"<<c;
}
int main(){
    int num1,num2;
    cout<<"Enter the 1st number:"<<endl;
    cin>>num1;    
    cout<<"Enter the 2nd number:"<<endl;
    cin>>num2;
    sum(num1,num2);
    
    return 0;
}