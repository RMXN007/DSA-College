#include <iostream>
using namespace std;
class Student {
string name;
public:
Student(string n) : name(n) {}
Student(const Student &s) {
name = s.name;
}
void display() {
cout << "Name: " << name << endl;
}
};
int main() {
Student s1("John");
Student s2 = s1;
s1.display(); s2.display();
return 0;
}