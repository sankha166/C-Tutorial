#include <iostream>
using namespace std;

class employ
{
    int id;
    static int count;

public:
    void setdata(void)
    {
        cout << endl
             << "ente the id:";
        cin >> id;
        count++;
    }
    void getdata(void)
    {
        cout << endl
             << "The id of employ is:" << id << " and this is employ number " << count<<endl;
    }
    
        static void getcount(void){//(static funtion)have only access of other static function or static variable
            cout<<"the value of count is "<<count;
        }
    
};

// count is the static data member of class employ
int employ::count; // default value is 0
int main()
{
    employ amazon, google, microsoft;

    amazon.setdata();
    amazon.getdata();
    employ::getcount();

    google.setdata();
    google.getdata();
    employ::getcount();

    microsoft.setdata();
    microsoft.getdata();
    employ::getcount();

    return 0;
}