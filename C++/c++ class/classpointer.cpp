#include <iostream>
using namespace std;
class A
{
protected:
    int a;

public:
    void setnumber(int a1){
        a=a1;
    }
    void display(void){
        cout<<"The value of a is "<<a<<endl;
    }
};
int main()
{
    int z=90;
    A c1;
    c1.setnumber(9);
    c1.display();

    int* ptr=&z;
    cout<<(*ptr)<<endl;
    
    int *p= new int(45);
    cout<<(*p)<<endl;
    
    int * ram=new int[3];
    ram[0]=23;
    ram[1]=34;
    ram[2]=45;
    cout<<ram[0]<<"\t"<<ram[1]<<"\t"<<ram[2]<<endl;

    delete[] ram;
    cout<<ram[0]<<"\t"<<ram[1]<<"\t"<<ram[2]<<endl;

    A c2;
    A* pointer= &c2;
    pointer->setnumber(78);
    pointer->display();
    return 0;
}
