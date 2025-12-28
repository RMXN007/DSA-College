#include<iostream>
using namespace std;
class number{
    int a;
    public:
        number(){
            a=0;
        }
        number(int x){
            a=x;
        }
        // copy constructor
        number(number &c1){
            cout<<"COPY CONSTRUCTOR "<<endl;
            a=c1.a;
        }
        void display();
};

void number :: display(){
    cout<<"The value of a: "<< a<<endl;
}

int main(){
    number b1,b2,b3(12);
    b1.display();
    b2.display();
    b3.display();
    number b4(b3);
    b4.display();
    number b5=b2;
    b5.display();
}