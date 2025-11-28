#include<iostream>
using namespace std;
//union
// union money
// {
//     int rice;
//     char car;
//     float pound;
// };

int main(){
    // union money m1;
    // m1.rice=34;
    // m1.car='c';
    // //cout<<m1.rice;//we will not get correct value because rice over wright here;
    // cout<<m1.car;
    enum meal{breakfast,launch,tiffin,dinner};
    meal m1=breakfast;
    cout<<m1<<endl;
    cout<<launch<<endl;    
    cout<<tiffin<<endl;    
    cout<<dinner<<endl;

    
    return 0;
}