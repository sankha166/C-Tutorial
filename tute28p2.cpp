#include<iostream>
using namespace std;
class C2;
class C1
{
    int val1;
    public:
        void intdata(int a){
            val1=a;
        }
        void display(void){
            cout<<val1<<endl;
        }
        friend void exchange(C1 &,C2 &);

};
class C2
{
    int val2;
    public:
        void intdata(int a){
            val2=a;
        }
        void display(void){
            cout<<val2<<endl;
        }
        friend void exchange(C1 &,C2 &);

};
void exchange(C1 &x,C2 &y){
    int temp=x.val1;
    x.val1=y.val2;
    y.val2=temp;
}
int main(){
    C1 oc1;
    C2 oc2;
    oc1.intdata(34);
    oc2.intdata(44);
    exchange(oc1,oc2);
    cout<<"the value C1 after exchange become:";
    oc1.display();
    cout<<"the value C1 after exchange become:";
    oc2.display();
    
    return 0;
}