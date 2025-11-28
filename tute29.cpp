#include <iostream>
using namespace std;
// constructors

class complex
{
    int a, b;
    // creating a constructors
    // constructor is a special member function with same name as of the class.It is automatically called(invoked)
    // when ever an object is created
    // it is used to initializ the objects of its class;
public:
    complex(void); // constructors decleration(class name and its name will be same must)
    void display()
    {
        cout << "Your number is " << a << "+" << b << "i" << endl;
    }
};
complex::complex(void)
{ // this is a default constructor
    a = 0;
    b = 0;
}
int main()
{
    complex c1, c2, c3;
    c1.display();
    c2.display();
    c3.display();

    return 0;
}
// characteristic of constructor
/*
1.It should be declared in the public section of class
2.They are automatically invoked whenever the object is created
3.They can not eturn values and don't have return type
4.it can have default argument
5.We can not refer to their adress
*/