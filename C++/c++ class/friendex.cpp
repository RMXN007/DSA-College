#include <iostream>
using namespace std;

class Y;
class X
{
    int a1;
    friend void exchangedata(X &,Y &);
    friend void Add(X,Y);
    public:
    void setdata(int a)
    {
        a1 = a;
    }
    void displaydata()
    {
        cout << "The value is " << a1 << endl;
    }
};
class Y
{
    int b1;
    friend void exchangedata(X &,Y &);
    friend void Add(X,Y);
public:
    void setdata(int b)
    {
        b1 = b;
    }
    void displaydata()
    {
        cout << "The value is " << b1 << endl;
    }
};
void Add(X c1,Y c2){
    cout<<"Sum of c1 and c2 is: "<<c1.a1+c2.b1<<endl;
}
void exchangedata(X &c1,Y &c2)
{
    int temp = c1.a1;
    c1.a1 = c2.b1;
    c2.b1 = temp;
}
int main()
{
    X c1;
    c1.setdata(12);
    c1.displaydata();
    Y c2;
    c2.setdata(54);
    c2.displaydata();
    Add(c1,c2);
    exchangedata(c1, c2);
    cout<<" AFTER EXCHANGE "<<endl;
    c1.displaydata();
    c2.displaydata();
}