#include<iostream>
using namespace std;
template <class T>
class ssank
{
    public:
    T data;
    ssank(T a){
        data=a;
    }
    void display();
};
template <class T>
void ssank<T>::display(){
    cout<<"The value of a is:"<<data<<endl;
}
void func(int a){
    cout<<"i am first function()"<<a<<endl;
}

template<class T>
void func(T a){
    cout<<"i am templatised function()"<<a<<endl;
}
int main(){
    ssank<int> s(5);
    cout<<s.data<<endl;
    s.display();
    func(5);//Exact match takes the highest piority
    func('c');
    
    return 0;
}