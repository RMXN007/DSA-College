#include <iostream>
using namespace std;

class complex
{
    int a, b;

public:
    // friend complex sumrealcomplex(complex, complex);
    // friend complex sumimagcomplex(complex, complex);
    friend complex sumofcomplex(complex, complex);
    void setdata(int x, int y)
    {
        a = x;
        b = y;
    }
    void displaydata()
    {
        cout << "The value is " << a << " + " << b << "i" << endl;
    }
    
};

complex sumofcomplex(complex c1,complex c2){
    complex c3;
    c3.setdata((c1.a + c2.a),(c1.b + c2.b));
    return c3;
}
// complex sumrealcomplex(complex c1, complex c2)
// {
//     cout<<"sum of realN: " << (c1.a + c2.a)<<endl;
// }
// complex sumimagcomplex(complex c1, complex c2)
// {
//     cout << "sum of imagN: " << (c1.b + c2.b)<<endl;
// }

int main()
{
    complex c1, c2;
    c1.setdata(2, 3);
    c2.setdata(3, 4);
    c1.displaydata();
    c2.displaydata();

    // sumrealcomplex(c1,c2);
    // sumimagcomplex(c1,c2);
    complex sum=sumofcomplex(c1,c2);
    sum.displaydata();
}