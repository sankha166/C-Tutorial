#include<iostream>
#include<string>
using namespace std;

template <class T>
class vector
{    
    int size;
    public:
        T*arr;
        vector(void){
            cout<<"Total axis of vector:";
            cin>>size;            
            arr=new T[size];
        }
        T dotProduct(vector&v){
            T d=0;

            for(int i=0;i<size;i++){
                d+=this->arr[i]*v.arr[i];
            }
            return d;
        }
        

};
int main(){
    // vector <int>v1,v2;
    // v1.arr[0]=4;
    // v1.arr[1]=3;
    // v1.arr[2]=1;
    // //vector v2();
    // v2.arr[0]=1;
    // v2.arr[1]=0;
    // v2.arr[2]=1;
    
    // int a=v1.dotProduct(v2);
    // cout<<a<<endl;


    vector<float> v1,v2;
    v1.arr[0]=1.4;
    v1.arr[1]=3.3;
    v1.arr[2]=0.1;
    //vector v2();
    v2.arr[0]=0.1;
    v2.arr[1]=1.9;
    v2.arr[2]=4.1;
    
    float a=v1.dotProduct(v2);
    cout<<a<<endl;

    
    return 0;
}