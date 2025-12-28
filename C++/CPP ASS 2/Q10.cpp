#include<iostream>
using namespace std;
int main(){
    int a;
    long long int b=1;
    cout << "Enter a number ";
    cin >> a;
    if(a<0){
        cout << "factorial is not defiend for " << a;
    }
    else{
        for (int i=1;i<=a;i++){
            b*=i;
        }
    }
    cout << " Factorial of " << a << " is " << b;
    return 0;
}
// {
//     int n ,b=0,c=1,d;
//     for(int i=0;i<=n;i++){
//         cout<<b<<" ";
//         d=b+c;
//         b=c;
//         c=d;
//     }
// }