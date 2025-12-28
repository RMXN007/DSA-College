#include<iostream>
using namespace std;

 int main(){
    int a,b,c;
    cout << "enter two number ";
    cin >> a >> b;
    // int d=(a<b) ? a:b ;
    for(int i=1; i <=a ; i++){
          if(a%i==0 && b%i==0){
            c=i;
          }
    }
    cout << "The GCD of " << a << " and " << b << " is " << c;
    return 0;
}
// #include <iostream>
// using namespace std;

// Function to find GCD
// int findGCD(int a, int b) {
//     while (b != 0) {
//         int temp = b;
//         b = a % b;
//         a = temp;
//     }
//     return a;
// }

// int main() {
//     int num1, num2;
    
//     cout << "Enter two numbers: ";
//     cin >> num1 >> num2;
    
//     int gcd = findGCD(num1, num2);
    
//     cout << "GCD of " << num1 << " and " << num2 << " is: " << gcd << endl;
    
//     return 0;
// }
