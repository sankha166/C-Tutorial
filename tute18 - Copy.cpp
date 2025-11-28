#include<iostream>
using namespace std;

// int fact(int n){
//     if(n<=1){
//     return 1;
//     }
//     return n*fact(n-1);
//}
int fib(int n){
    if(n<3){
        return 1;
    }
    return fib(n-2)+fib(n-1);

}
int main(){
    int n;
    cout<<"Enter the number of terms in fibonachi:";
    cin>>n;
    // cout<<n<<"! is:"<<fact(n);
    //cout<<"The fibonachi number at position "<<n<<" is:"<<fib(n);
    for(int i=1;i<=n;i++){
        cout<<fib(i)<<"/";
    }

    
    return 0;
}