#include<iostream>
using namespace std;
//function overloading

int add(int a,int b){
    return a+b;
}
int add(int a,int b,int c){
    return a+b+c;
}
//overloaded function to count volume
int volume(int r,int h){//volume of cylinder
    return (3.14*r*r*h);
}
int volume(int l,int b,int h){//volume of cuboid
    return (l*b*h);
}
int main(){
    // cout<<"sum of 3, 4 is:"<<add(3,4)<<endl;
    // cout<<"sum of 3,4,5 is:"<<add(3,4,5);
    cout<<"The volume of cylinder of r=3 & h=6 is:"<<volume(3,6)<<endl;
    cout<<"The volume of cylinder of r=3 & h=6 is:"<<volume(3,7,6);

    return 0;
}