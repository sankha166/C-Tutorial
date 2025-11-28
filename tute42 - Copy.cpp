#include <iostream>
#include <cmath>
using namespace std;

class SimpleCalculator
{
    int a, b;

public:
    void setdata1(int num1, int num2)
    {
        a = num1;
        b = num2;
    }
    void display1()
    {
        cout << "Sum of two number is:" << a + b << endl;
        cout << "Substrac of two number is:" << a - b << endl;
        cout << "Multiply of two number is:" << a * b << endl;
        cout << "Division of two number is:" << a / b << endl;
    }
};
class ScientificCalculator
{
    int a, b;

public:
    void setdata2(int num1, int num2)
    {
        cout << "Enter the value of number1 and number2:" << endl;
        cin >> a >> b;
    }
    void display2()
    {
        cout << endl;
        cout << "square of a is:" << pow(a, 2) << endl;
        cout << "square root of a is:" << sqrt(a) << endl;
        cout << "10^" << a << " is:" << pow(10, a) << endl;
        float lna;
        lna = (a - 1) - pow((a - 1), 2) / 2 + pow((a - 1), 3) / 3 - pow((a - 1), 4) / 4 + pow((a - 1), 5) / 5 - pow((a - 1), 6) / 6 + pow((a - 1), 7) / 7 - pow((a - 1), 8) / 8;
        cout << "ln(a) is~" << lna << endl;
        cout << endl;
        cout << "square of b is:" << pow(b, 2) << endl;
        cout << "square root of b is:" << sqrt(b) << endl;
        cout << "10^" << b << " is:" << pow(10, b) << endl;
        float lnb;
        lnb = (b - 1) - pow((b - 1), 2) / 2 + pow((b - 1), 3) / 3 - pow((b - 1), 4) / 4 + pow((b - 1), 5) / 5 - pow((b - 1), 6) / 6 + pow((b - 1), 7) / 7 - pow((b - 1), 8) / 8;
        cout << "ln(b) is~" << lnb << endl;
        cout << endl;
        cout << "sin(a)=" << sin(a) << endl;
        cout << "cos(b)=" << cos(b) << endl;
        cout << "sin(a+b)=" << sin(a + b) << endl;
        cout << "cos(b+a)=" << cos(b + a) << endl;
    }
};
class HybrideCalculator : public SimpleCalculator, public ScientificCalculator
{
public:
    void show1()
    {
        display1();
    }
    void show2()
    {
        display2();
    }
};
int main()
{
    HybrideCalculator v;
    int a, b;
    cout << "Enter the value of number1 and number2:" << endl;
    cin >> a >> b;
    v.setdata1(a, b);
    v.setdata2(a, b);
    v.show1();
    v.show2();

    return 0;
}