#include<iostream>
using namespace std;
//default argument
float moneyReceived(int currentmoney,float factor=1.04){
    return currentmoney*factor;
}
int main(){
    int money;
    cout<<"Enter the total money:";
    cin>>money;
    cout<<"For a common person if you have "<<money<<"Rs in your bank then you will receive "<<moneyReceived(money)<<" after one year."<<endl;
    cout<<"For a VIP person if you have "<<money<<"Rs in your bank then you will receive "<<moneyReceived(money,1.1)<<" after one year.";
    
    return 0;
}