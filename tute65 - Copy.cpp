#include<iostream>
using namespace std;
//templates with muitiple parameters(one ,two ore more than two)
/*
template<classT1,class T2>
class nameOfclass
{
}
*/
template<class T1,class T2>
class myclass
{
    public:
        T1 data1;
        T2 data2;
        myclass(T1 a,T2 b){
            data1=a;
            data2=b;
        }
        void display(){
            cout<<data1<<endl<<data2;
        }
};
int main(){
    myclass<int,float> obj(1,5.6);
    obj.display();

    
    return 0;
}