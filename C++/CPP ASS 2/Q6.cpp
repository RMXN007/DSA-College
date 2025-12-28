#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout << " Enter a Number  ";
    cin >> a;
    b=a;
    int length=0;
    if(a == 0) {
        length = 1; 
    } 
    else {
        while (a != 0) {
            a = a / 10;
            length++;
        }
    }
    cout << "length of " << b << " is " << length;
    return 0;
}