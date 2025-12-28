#include <iostream>
using namespace std;
int main() {
    int n, b = 0, c=1 ,d;

    cout << "Enter the number of terms: ";
    cin >> n;
    cout << "Fibonacci Series: ";

    for (int i = 1; i <= n; i++) {
        cout << b << " ";
        d = b + c;
        b = c;
        c = d;
    }
    return 0;
}
