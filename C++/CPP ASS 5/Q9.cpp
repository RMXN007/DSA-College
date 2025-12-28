#include <iostream>
using namespace std;
class Vehicle {
public:
virtual void start() = 0;
};
class Car : public Vehicle {
public:
void start() { cout << "Car started" << endl; }
};
class Bike : public Vehicle {
public:
void start() { cout << "Bike started" << endl; }
};
int main() {
Vehicle* v1 = new Car();
Vehicle* v2 = new Bike();
v1->start(); v2->start();
delete v1; delete v2;
return 0;
}