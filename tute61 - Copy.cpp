#include<iostream>
#include<fstream>
#include<string>
using namespace std;
//C++:file I/O [Reading & weiting to a file]

/*3 usefull classes-                        |
1.fstreambase class                         | fstream
2.ifstream class(derivedd fom fstreambase)  |
3.ofstream class(derivedd fom fstreambase)  |

Read operation:            |   Write operation:        
ifstream in("this.txt");   |   ofstream out("this.txt");      
string st;                 |   string st="harry";
in>>st;                        out<<st;
*/
int main(){
    //connecting our file with ssank user
    ofstream ssank("sample60.txt");
    //creating a name sting and file and filling it with the string entered by user
    cout<<"Enter your name:";
    string name;
    getline(cin,name);
    //writing a string to the file
    ssank<<name+" is my name.";
    //
    ssank.close();

    fstream sank("sample60.txt");
    string content;
    getline(sank,content);
    cout<<"The content of the file tute60.txt is:"<<endl<<content;
    sank.close();
    
    return 0;
}