#include <iostream>
using namespace std;
class base1
{
    protected:
    int a;
public:
    void setvalue1(int x)
    {
        a = x;
    }
    void getvalue1(){
        cout<<"the value of a is: "<<a<<endl;
    }
};
class base2
{
    protected:
    int b;
public:
    void setvalue2(int y)
    {
        b = y;
    }
    void getvalue2(){
        cout<<"the value of b is: "<<b<<endl;
    }
};
class derived:public base1,public base2
{
public:
    void display(){
        cout<<"the value of a and b is: "<<a <<"\t"<<b<<endl;
    }
};
int main()
{
    base1 b1;
    base2 b2;
    b1.setvalue1(5);
    b2.setvalue2(25);
    b1.getvalue1();
    b2.getvalue2();
    
    derived d1;
    d1.setvalue1(9);
    d1.setvalue2(90);
    d1.display();
    return 0;
}