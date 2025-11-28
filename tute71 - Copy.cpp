#include<iostream>
#include<vector>
using namespace std;
//vectors in c++ STL
template<class T>
void display(vector<T>&v){
    cout<<"Displaying the vector..."<<endl;
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";

        //cout<<v.at(i)<<" ";//repete the vector data 
    }
    cout<<endl;
}
int main(){
    // vector<int> v1;//zero length integer vector
    // display(v1);
    // vector<char> v2(4);//4 element character vector
    // v2.push_back('c');
    // display(v2);

    // vector<char> v3(v2);//4 element character vector from v2
    // display(v3);

    vector<int>v4(6,10);//6 element vector of 3s
    display(v4);
    cout<<v4.size();


    int element,size=5;
    // cout<<"Enter the size of vector:";
    // cin>>size;
    // for(int i=0;i<size;i++){
    //     cout<<"enter an element to add this vector:";
    //     cin>>element;
    //     v1.push_back(element);
    // }
    //v1.pop_back();
    //display(v1);

    //insert:
    // vector<int>::iterator iter=v1.begin();
    // v1.insert(iter+1,200,690);
    // display(v1);
    
    
    return 0;
}