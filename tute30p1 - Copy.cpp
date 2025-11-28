#include <iostream>
using namespace std;

class complex
{
    int a, b;

public:
    complex(int,int); // constructors decleration(class name and its name will be same must)
    void display()
    {
        cout << "Your number is " << a << "+" << b << "i" << endl;
    }
};
complex::complex(int x,int y)
{ // this is a parameterised constructor as it takes two paramrters
    a = x;
    b = y;
}
int main()
{   //implicit call
    complex a(4,6);
    a.display();
    //explicit call
    complex b=complex(5,7);
    b.display();

    return 0;
}