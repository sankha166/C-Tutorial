#include<iostream>
using namespace std;
//class

class employ
{
    private:
        float salary;
        float bonus;
        
    public:
        char name[50];
        char adress[50];
        int age;
        void setData(){
            if(age<40){
            salary=100000;
            bonus=0;
            }
            else if(age<50){
            salary=200000;
            bonus=0;
            }
            else{
            salary=300000;
            bonus=500;
            }
        }//decleration
    void getData(){
        cout<<"the name of employ:"<<name<<endl;
        cout<<"the adress of employ:"<<adress<<endl;
        cout<<"the age:"<<age<<endl;
        cout<<"the salary of employ:"<<salary<<endl;
        cout<<"bonus is:"<<bonus<<endl;
    }
};

// void employ :: setData(float ,float){
//     if(age<40){
//     salary=100000;
//     bonus=0;
//     }
//     else if(age<50){
//     salary=200000;
//     bonus=0;
//     }
//     else{
//     salary=300000;
//     bonus=500;
//     }
    

int main(){
    int n;
    cout<<"Enter the no of employ:";
    cin>>n;
    employ e[n];
    cout<<"Enter the details of employs:name,adress,age,salary,bonus"<<endl;
    for(int i=0;i<n;i++){
        cin>>e[i].name>>e[i].adress>>e[i].age;
    }
    cout<<"Processing employs data..."<<endl;
    for(int i=0;i<n;i++){
        e[i].setData();
        e[i].getData();
    }

    
    return 0;
}