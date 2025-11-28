#include <iostream>
#include <string>
using namespace std;
// OOPs - Classes and objects

// C++ --> initially called --> C with classes by stroustroup
// class --> extension of structures (in C)
// structures had limitations
//      - members are public
//      - No methods
// classes --> structures + more
// classes --> can have methods and properties
// classes --> can make few members as private & few as public
// structures in C++ are typedefed
// you can declare objects along with the class declarion like this:
/* class Employee{
            // Class definition
        } harry, rohan, lovish; */
// harry.salary = 8 makes no sense if salary is private

// Nesting of member functions
class binary
{ // private:
    string s;

public:
    void read(void);
    void chk_bin(void);
    void ons_com(void);
    void display(void);
};
void binary ::read(void)
{
    cout << "Enter a binary number:";
    cin >> s;
}
void binary ::chk_bin(void)
{
    for (int i = 0; i < s.length(); i++)
    {
        if (s.at(i) != '0' && s.at(i) != '1')
        {
            cout << endl
                 << "Incorrect binary format." << endl;
            exit(0);
        }
    }
    cout << " It is abinary number." << endl;
}
void binary ::ons_com(void)
{
    chk_bin();
    for (int i = 0; i < s.length(); i++)
    {
        if (s.at(i) == '0')
        {
            s.at(i) = '1';
        }
        else
            s.at(i) = '0';
    }
    cout << "After one's complement ";
}
void binary ::display(void)
{
    cout << "Displaying the binary number..." << endl;
    for (int i = 0; i < s.length(); i++)
    {
        cout << s.at(i);
    }
}

int main()
{
    binary b;
    b.read();
    // b.chk_bin();
    b.display();
    b.ons_com();
    b.display();
    return 0;
}