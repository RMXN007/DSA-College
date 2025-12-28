#include <iostream>
using namespace std;
class BankAccount {
int accountNumber;
float balance;
public:
BankAccount(int acc, float bal) : accountNumber(acc), balance(bal) {}
void deposit(float amount) { balance += amount; }
void withdraw(float amount) { balance -= amount; }
void displayBalance() { cout << "Balance: " << balance << endl; }
};
int main() {
BankAccount b(12345, 1000);
b.deposit(500);
b.withdraw(200);
b.displayBalance();
return 0;
}