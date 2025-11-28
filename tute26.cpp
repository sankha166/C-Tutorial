#include <iostream>
using namespace std;
// friend function

class complex
{
    int a;
    int b;

public:
    void setnumber(int n1, int n2)
    {
        a = n1;
        b = n2;
    }
    void display()
    {
        cout << "Your number is " << a << "+" << b << "i" << endl;
    }
    //below lines means that non member sumcomplex function is allowed to do aything with class's private data
    friend complex sumcomplex(complex, complex);
};
complex sumcomplex(complex o1, complex o2)
{
    complex o3;
    o3.a = o1.a + o2.a;
    o3.b = o1.b + o2.b;
    cout << "Sum of Your number is " << o3.a << "+" << o3.b << "i" << endl;
}
int main()
{
    complex c1, c2, c3;
    c1.setnumber(4, 5);
    c1.display();
    c2.setnumber(6, 3);
    c2.display();
    sumcomplex(c1, c2);

    return 0;
}
/*properties of friend function
1.not in the scope of class
2.since it is not in the scope class, it can not be called from the objects of that class. c1.sumcomplex()==invalid
3.can b e onvolved without the help of any object
4.usually contact the arguments as object

*/
