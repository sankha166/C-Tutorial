#include<iostream>
#include<fstream>
#include<string>
using namespace std;


int main(){
    ofstream out;
    out.open("sample60.txt");
    out<<"This is my name:\n";
    out<<("Age:\n");
    out<<("Hight:");
    out.close();

    ifstream in;
    string st,st2,st3;
    in.open("sample60.txt");
    // in>>st>>st2>>st3;
    // cout<<st<<st2<<st3;
    while(in.eof()==0){
      getline(in,st);
      cout<<st<<endl;  
    }
    in.close();
    
    return 0;
}