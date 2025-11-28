#include<iostream>
#include<string>
#include<map>
using namespace std;
//Map in c++ STL

int main(){
    map<string,float > marksMap;
    marksMap["Sankhadip="]=9.36;
    marksMap["Satyam="]=9.49;
    marksMap["Shan="]=9.51;
    marksMap.insert({{"nitesh=",8.5},{"suprio=",8.8}});
    map<string,float> ::iterator itr;
    for(itr=marksMap.begin();itr!=marksMap.end();itr++){
        cout<<(*itr).first<<(*itr).second<<endl;
    }
    cout<<"The size is:"<<marksMap.size()<<endl;
    cout<<"The max size is:"<<marksMap.max_size()<<endl;
    cout<<"map is empty(0 for false and 1 for right):"<<marksMap.empty()<<endl;
    
    return 0;
}