#include <iostream>
using namespace std;
int main(){
    int a,b;
    b=0;
    cout << "enter any number";
    cin >> a;
    if (a<=0)
    {
       cout<< "enter positive number" << endl;
       return 0;
    }
    for (int i = 0; i < a; i++)
    {
        b+=i;
    }
    cout << "The sum of natural numbers from 1 to " << a << " is: " << b << endl;
    return 0;
}