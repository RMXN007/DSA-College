#include <iostream>
using namespace std;

int main() {
    int a;
    do {
        cout << "Enter a number (negative number to stop): ";
        cin >> a;
        if (a >= 0) {
            cout << "You entered: " << a << " a positive number"<< endl;
        }
    }
    while (a >= 0);
    cout << "Negative number entered. Program stopped." << endl;
    return 0;
}