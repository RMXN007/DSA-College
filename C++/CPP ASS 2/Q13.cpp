#include<iostream>
using namespace std;
int main(){
    int a,b=0;
    cout << "Enter a Number " ;
    cin >> a;
    int c=a;
    for (;a != 0; a = a / 10) {
        b = b* 10 + (a % 10);
    }
    cout << "Reversed number is: " << b << endl;
    return 0;
}