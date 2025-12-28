// #include <iostream>
// using namespace std;
// class Base
// {
// public:
//     virtual ~Base()
//     {
//         cout << "Base destructor called" << endl;
//     }
// };
// class Derived : public Base
// {
// public:
//     ~Derived()
//     {
//         cout << "Derived destructor called" << endl;
//     }
// };
// int main()
// {
//     Base *b = new Derived();
//     delete b;
//     return 0;
// }


#include<iostream>
using namespace std;
void swap(int* a, int* b){
    int temp= *a;
    *a=*b;
    *b=temp;
}
int main(){
    int a=5,b=7;
    cout<<a<<"\t"<<b<<endl;
    swap(a,b);
    cout<<a<<"\t"<<b<<endl;
    return 0;
}