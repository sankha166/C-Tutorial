#include<iostream>
#include<string>
using namespace std;
//vvirtual base example
//student-->test
//student-->sport
//test-->result
//sport-->result
class student
{
    protected:
        int roll;
        string ch;
    public:
        string name(){
            cout<<"Enter the students name:"<<endl;
            getline(cin,ch);
        }
        void set_roll(){
            cout<<"Enter the roll no:"<<endl;
            cin>>roll;
            
        }
        void print(){
            cout<<"Student's name:"<<ch<<endl;
            cout<<"Your roll no is:"<<roll<<endl;
        }
};
class test:virtual public student{
    protected:
    float math,phy,chem;
    public:
    void set_marks()
    {
    cout<<"Ente the matks of math:";
    cin>>math;
    cout<<endl<<"Ente the matks of physics:";
    cin>>phy;
    cout<<endl<<"Ente the matks of chemistry:";
    cin>>chem;
    }
    void print_maks(){
        cout<<"Your result is here:"<<endl
            <<endl<<"Math:"<<math<<endl
            <<"Physics:"<<phy<<endl
            <<"hemistry:"<<chem<<endl
            <<"Avg="<<(math+phy+chem)/3<<endl;
    }
};

class sport:virtual public student{
    protected:
    float score;
    public:
    void set_score()
    {
    cout <<"give the sports score(out of 10):";
    cin>>score;
    }
    void print_score(){
        cout<<"Your score in sport is:"<<score<<endl;
    }
};
class result:public test,public sport
{
   float total;
   public:
        void display(){
            total=math+phy+chem;
            name();
            set_roll();
            set_marks();
            set_score();
            print();
            print_maks();
            print_score();
            cout<<"Your total score is:"<<total<<endl;
        } 
};
int main(){
    result sank;
    // sank.set_roll();
    // sank.set_marks();
    // sank.set_score();

    sank.display();
    
    return 0;
}