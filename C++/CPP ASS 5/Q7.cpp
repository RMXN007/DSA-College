#include <iostream>
using namespace std;
class Calculator {
public:
int add(int a, int b) { return a + b; }
float add(float a, float b) { return a + b; }
double add(double a, double b) { return a + b; }
};
int main() {
Calculator c;
cout << c.add(2, 3) << endl;
cout << c.add(2.5f, 3.5f) << endl;
cout << c.add(1.234, 5.678) << endl;
return 0;
}