#include <iostream>
#include <cmath>
using namespace std;
int main() {
    int a,b,c, sum = 0, count = 0;
    cout << "Enter a number: ";
    cin >> a;
    b = a;
    for (int i = a; i != 0; i = i / 10) {
        count++;
    }
    for (int i = a; i != 0; i = i / 10) {
        c= i % 10;
        sum += pow(c, count);
    }
    if (sum == b) {
        cout << b << " is an Armstrong number." << endl;
    }
    else {
        cout << b << " is not an Armstrong number." << endl;
    }
    return 0;
}