#include <iostream>
using namespace std;

// Function to print prime numbers in a given range
void printPrimes(int start, int end) {
    cout << "Prime numbers between " << start << " and " << end << " are:\n";

    for (int num = start; num <= end; num++) {
        if (num < 2) continue; // 0 and 1 are not prime

        bool isPrime = true;
        for (int i = 2; i * i <= num; i++) {
            if (num % i == 0) {
                isPrime = false;
                break;
            }
        }

        if (isPrime) {
            cout << num << " ";
        }
    }
    cout << endl;
}

int main() {
    int lower, upper;

    cout << "Enter the lower bound of the range: ";
    cin >> lower;

    cout << "Enter the upper bound of the range: ";
    cin >> upper;

    printPrimes(lower, upper);

    return 0;
}
