#include <iostream>
using namespace std;
int main(){
    int a,b;
    a=89;
    b=69;
    int* c;
    c=&b;
    cout << c << endl;
    cout << *c << endl;
    int** d;
    d=&c;
    cout << d << endl;
    cout << *d << endl;
    return 0;
}
