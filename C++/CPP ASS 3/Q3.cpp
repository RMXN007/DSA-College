#include<iostream>
using namespace std;
int count(){
    int count=0,a;
    cout <<"Enter a number :";
    cin >> a;
    while (a>0){
        a%10;
        a/=10;
        count++;
    }
    return count;  
}
int main(){
    cout << "digits :" <<count();
    return 0;
}