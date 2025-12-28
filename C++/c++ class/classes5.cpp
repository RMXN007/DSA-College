#include <iostream>
using namespace std;

class complex;

class calculator
{
public:
    int add(int a, int b)
    {
        return a + b;
    }
    int sumrealcomplex(complex, complex);
    int sumimagcomplex(complex, complex);
};

class complex
{
    int a, b;

public:
    // seperately making friend in class
    // friend calculator::sumrealcomplex(complex, complex);
    // friend calculator::sumimagcomplex(complex, complex);


    //making the whole class friend so that every function of class calculator can use the private members of class complex
    friend calculator;
    void setvalue(int x, int y)
    {
        a = x;
        b = y;
    }
    void displayvalue(void)
    {
        cout << "The value is " << a << " + " << b << "i" << endl;
    }
};
int calculator ::sumrealcomplex(complex g, complex h)
{
    return (g.a + h.a);
}
int calculator ::sumimagcomplex(complex g, complex h)
{
    return (g.b + h.b);
}

int main()
{
    int sumR, sumI, Add;
    calculator ram;
    complex c1, c2;
    c1.setvalue(2, 3);
    c2.setvalue(4, 5);
    c1.displayvalue();
    c2.displayvalue();
    Add = ram.add(12, 13);
    sumR = ram.sumrealcomplex(c1, c2);
    sumI = ram.sumimagcomplex(c1, c2);
    cout <<" ADDITION " <<Add << endl;
    cout <<"Sum of real number: "<< sumR << endl;
    cout <<"Sum of imaginary number: "<< sumI << endl;
}