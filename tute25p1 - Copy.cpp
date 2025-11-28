#include<iostream>
using namespace std;

class employ
{
    int id;
    int salary;
    public:
        void setdata(int n){
            salary=1000;
            for(int i=0;i<n;i++){
            cout<<"Enter the id of employ"<<i+1<<":";
            cin>>id;
            }
        }
        void getdata(int n){
            for(int i=0;i<n;i++){
            cout<<"The id of employ is:"<<id<<endl;
            }
        }

};
int main(){
    int n;
    cout<<"Enter the no of employes:";
    cin>>n;
    employ amazon[n];
    amazon[n].setdata(n);
    amazon[n].getdata(n);
    

    
    return 0;
}