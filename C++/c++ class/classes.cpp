// #include<bits/stdc++.h>
#include<iostream>
using namespace std;

class student{
    int a,b,c;
    private:
    
    public:
    int x,y,z;
    void setvalue(int a,int b,int c);
    void getvalue(){
        cout<<"value of a : "<<a<<endl;
        cout<<"value of b : "<<b<<endl;
        cout<<"value of c : "<<c<<endl;
        cout<<"value of x : "<<x<<endl;
        cout<<"value of y : "<<y<<endl;
        cout<<"value of z : "<<z<<endl;
    };
};


void student :: setvalue(int a1,int b1,int c1){
    a=a1;
    b=b1;
    c=c1;
}
typedef struct employee{
    int eid;
    float salary;
    char name;

} ep ;
int main(){
    ep raman;
    raman.eid= 1;
    raman.salary=50000000;
    raman.name= 'r';

    cout<<raman.name<<endl;
    cout<<raman.salary<<endl;
    cout<<raman.eid<<endl;

    student ram;
    ram.setvalue(1,2,3);
    ram.x=45;
    ram.y=8;
    ram.z=9;
    // ram.a=6; it will give error as a is private
    ram.getvalue();
}