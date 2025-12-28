#include <iostream>
using namespace std;

class complex
{
    int a, b;

public:
// constructor overloading 
    // complex(int x){
    //     a=x;
    //     b=5;
    // }
    // no parameter constructor
    complex(){
        a=1;
        b=4;
    }
    // parameterized constructor
    // complex(int x ,int y){
    //     a=x;
    //     b=y;
    // }
    // default parameter constructor 
    complex(int x ,int y=3){
        a=x;
        b=y;
    }
    friend complex sumrealcomplex(complex, complex);
    friend complex sumimagcomplex(complex, complex);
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
    // c1.setdata(1, 5);
    // c2.setdata(2, 4);
    c1.displaydata();
    c2.displaydata();

    // sumrealcomplex(c1,c2);
    // sumimagcomplex(c1,c2);
    complex sum=sumofcomplex(c1,c2);
    cout<<"Sum of above two is: "<<endl;
    sum.displaydata();


    // examples 
    complex c4;
    complex c5(12);

    c4.displaydata();
    c5.displaydata();
}
// franky is an good boy franklin is one of his friend and they use to play together 