#include <iostream>
using namespace std;
class Test {
int a;
public:
void setA(int a) {
this->a = a;
}
void display() {
cout << "a: " << a << endl;
}
};
int main() {
Test t;
t.setA(5);
t.display();
return 0;
}