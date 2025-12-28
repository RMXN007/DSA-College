#include<iostream>
using namespace std;

int main(){
    int a,b;
    cout << "Enter any number";
    cin >> a;
    b=a%2;
    switch (b)
    {
    case 0 :
        cout << a << "is a prime number";
        break;
    default:
        cout << a << "is not a prime number";
        break;
    }
}