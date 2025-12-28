#include<iostream>
using namespace std;

 int main(){
    int a,b,c;
    cout << "Enter three number to find biggest number ";
    cin >> a >> b >> c ;
    if((a>b) && (a>c)){
        cout << "biggest number is a= " << a;
    }
    else if((b>a) && (b>c)){
        cout << "biggest number is b= " << b;
    }        
    else{
        cout << "biggest number is c= " << c;
    }
    return 0;
}
