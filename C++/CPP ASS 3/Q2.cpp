#include<iostream>
using namespace std;
long long int fact(int num){
    if(num<=1){
        return num=1;
    }
    else{
        return num*fact(num-1);
    }
}
int main(){
    int num;
    cout << "Enter a number :";
    cin >> num;
    cout << fact(num);
}
