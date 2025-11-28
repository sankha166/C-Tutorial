#include<iostream>
using namespace std;


int main(){
    int i,n;
    int long long fact=1;
    cout<<"Enter the number:";
    cin>>n;
    for(i=2;i<=n;i++){
        fact*=i;
    }
        if(n<0)
        cout<<"It is a negative number";
        else if(fact*i/i!=fact)
        cout<<"Value exceed";
        else
        cout<<"n!="<<fact;

    


    return 0;
}