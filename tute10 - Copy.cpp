#include<iostream>
using namespace std;

int main(){
//1.FOR loop***
//Syntax for FOR loop
// for(initialization; condition; updation)
// {
//     loop body(c++ code)
// }
// for (int i = 1; i <101; i++)
// {
// cout<<i<<"/";
// i++;
// }

//while loop******
//syntax:
// while(condition)
// {
//     c++ statement;
// }
// int i=1;
// while(i<101){
//     cout<<"/"<<i;
//     i++;
// }

//DO while loop*****
//syntax:
// do{
//     c++ statement
// // }while(condition);
int a=6,i=1;
do{
    cout<<a*i<<"/";
    i++;
}
while(i<=10);
 

    return 0;
}