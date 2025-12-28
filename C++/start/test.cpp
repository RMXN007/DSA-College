#include<iostream>
using namespace std;

//int main(){
    // int a;
    // cin >> a;
    // // a=a/10;
    // a=a%10;
    // cout << a;
    
//     return 0;
// }
int & swapReferenceVar(int &a, int &b){    //temp a b
    int temp = a;          //4   4  5   
    a = b;               //4   5  5
    b = temp;           //4   5  4 
    return a;          
}
int main(){
    int x =4, y=5;
    cout<<"The value of x is "<<x<<" and the value of y is "<<y<<endl;
    swapReferenceVar(x, y)=700; //This will swap a and b using reference variables
    cout<<"The value of x is "<<x<<" and the value of y is "<<y<<endl; 
    return 0;
}