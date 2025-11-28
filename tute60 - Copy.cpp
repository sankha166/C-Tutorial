#include<iostream>
#include<fstream>
#include<string>
using namespace std;
//reading and writing in c++

/*The usefull classes for working with files in c++ are:
1.fstreambase class                         | 
2.ifstream class(derivedd fom fstreambase)  |   fstream
3.ofstream class(derivedd fom fstreambase)  |

In order work with files in c++, you will have to open it.primarily, there are 2 ways to
open a file:
A.using the constructor
B.Using the member function open() of the class
*/
int main(){
    //A.Opening of files using constuctor and writing it
    string st="Sankhadip Santra";
    ofstream out("sample60.txt");//writr operation
    out<<st;

    // //B.Opening of files using constuctor and reading it
    // string st="Sankhadip Santra";
    // string st2;
    // ifstream in("sample60out.txt");//read operation
    // //in>>st2;//this will not able to read the wholt line o sentense
    // getline(in,st2);
    // cout<<st2;

    
    return 0;
}