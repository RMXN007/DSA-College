#include <iostream>
using namespace std;
int main() {
    int a, rev = 0, b, temp;
    cout << "Enter a number: ";
    cin >> a;
    temp = a;
    do {
        b = a % 10;
        rev = rev * 10 + b;
        a = a / 10;
    }
    while (a != 0);
        if (temp == rev)
            cout << "Palindrome";
        else
            cout << "Not a Palindrome";
    return 0;
}
