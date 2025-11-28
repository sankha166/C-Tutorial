#include<iostream>
using namespace std;
struct employe{
        char name[50];
        int age;
        float salary;
    };
int main(){
    int n,i,j,temp;
    cout<<"Enter tne no of employes:";
    cin>>n;
    struct employe a[n];
    cout<<"Enter the name, age and salary of employes:"<<endl;
    for(i=0;i<n;i++){
        cin>>a[i].name>>a[i].age>>a[i].salary;
    }
    cout<<"Details of employes according to age:"<<endl;
    for(i=0;i<n;i++){
        for(j=1;j<n;j++)
        if(a[i].age<a[j].age)
        temp=a[j].age;
        a[j].age=a[i].age;
        a[i].age=temp;

    }
    for(i=0;i<n;i++)
    cout<<i+1<<"."<<a[i].name<<" Age-"<<a[i].age<<" Salary-"<<a[i].salary<<endl;
    return 0;
}