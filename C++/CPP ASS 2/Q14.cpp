#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout << "Enter two number ";
    cin >> a >> b;
    int max=(a<b)?b:a;
    int min=(a<b)?a:b;
    for(int i=1;i<=max;i++){
        min++;
    }
    cout << "Sum of " << a << " and " << b << " is " << min;
    return 0;
}