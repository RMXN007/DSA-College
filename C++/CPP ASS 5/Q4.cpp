#include <iostream>
using namespace std;
class Employee {
public:
int id;
string name;
};
class Manager : public Employee {
public:
string department;
float salary;
void display() {
cout << "ID: " << id << ", Name: " << name << ", Dept: " << department;
cout<<"ASalary: " << salary << endl;
}
};
int main() {
Manager m;
m.id = 1; m.name = "John"; m.department = "HR"; m.salary = 50000;
m.display();
return 0;
}