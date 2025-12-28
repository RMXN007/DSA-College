#include <iostream>
using namespace std;
class B;
class A {
int a;
public:
A(int x) : a(x) {}
friend int sum(A, B);
};
class B {
int b;
public:
B(int y) : b(y) {}
friend int sum(A, B);
};
int sum(A x, B y) {
return x.a + y.b;
}
int main() {
A a(5); B b(10);
cout << "Sum: " << sum(a, b) << endl;
return 0;
}