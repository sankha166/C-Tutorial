#include<iostream>
#include<string>
using namespace std;
//multilevel inheritance

class student
{
protected:
    int roll;
    string name;

public:
    void setname(string ch){
        name=ch;
        cout<<"Name:"<<ch<<endl;
    }
    void set_roll_number(int r){
        roll=r;
    }
        
    
    void get_roll_number(){
        cout<<"Roll no is-"<<roll<<endl;
    }
};
// void student::set_roll_number(int r){
//     roll=r;

// }
class exam:public student
{
protected:
    float math;
    float phy;

public:
    void setmark(float m,float p){
        math=m;
        phy=p;
    }
    void getmark(){
        cout<<"The marks of math and phy are:"<<math<<" and "<<phy<<endl;
    }
};
class result:public exam
{
     float pecentage;
public:
    void displa_result(){
        get_roll_number();
        getmark();
        cout<<"Your get :"<<(math+phy)/2<<"%"<<endl;

    }
};
int main(){
    int roll;
    float math,phy;
    string Name;
    cout<<"Enter Student's name:";
    getline(cin, Name);
    cout<<"Enter the rollno of the student:";
    cin>>roll;
    cout<<"Give the marks of math and phy:"<<endl;
    cin>>math>>phy;
    result Student;
    Student.setname(Name);
    Student.set_roll_number(roll);
    Student.setmark(math,phy);
    Student.displa_result();
    return 0;
}