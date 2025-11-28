#include<iostream>
#include<algorithm>
//Function objects(functor):function wraped in a class so tht it is available like an object
using namespace std;

int main(){
    int arr[]={8,2,7,4,5,9};
    sort(arr,arr+6);//shorting in increasing order
    for(int i=0;i<6;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    sort(arr,arr+6,greater<int>());//shorting in decreasing order
    for(int i=0;i<6;i++){
        cout<<arr[i]<<" ";
    }

    
    return 0;
}