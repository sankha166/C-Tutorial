#include<iostream>
using namespace std;
//template and function template with paameters

// int funAvg(int a,int b){
//     float avg=(a+b)/2.0;
//     cout<<"the average of these numbers is:"<<avg<<endl;
//     return avg;
// }
// int funAvg(int a,float b){
//     float avg=(a+b)/2.0;
//     cout<<"the average of these numbers is:"<<avg<<endl;
//     return avg;
// }
template <class T>
void swapp(T &a,T &b){
    T temp=a;
    a=b;
    b=temp;
    cout<<"1st value:"<<a<<endl;
    cout<<"2nd value:"<<b<<endl;
}
template<class T1,class T2>
int funAvg(T1 a,T2 b){
    float avg=(a+b)/2.0;
    cout<<"the average of these numbers is:"<<avg<<endl;
    return avg;
}

int main(){
    float a;
    a=funAvg(5,4.4);
    int x=5,y=7;
    swapp(x,y);

    
    return 0;
}