#include <iostream>
using namespace std;
class A
{
protected:

public:
    int a;
    void setdata(int x){
        a=x;
    }
    void display(){
        cout<<"the value a is: "<< a <<endl;
    }
};
class B: public A
{
    protected:
    int b;
    
    public:
    void setdata(int y){
        b=y;
    }
    void display(){
        cout<<"the value b is: "<< b <<endl;
    }
};

int main()
{
    B b1;
    b1.setdata(99);
    b1.a=77;
    b1.display();
    cout<<b1.a<<endl;
    A a1;
    a1.setdata(65);
    a1.display();
    a1.a=35;
    a1.display();
    return 0;
}