#include <iostream>
using namespace std;
class Student {
string name;
int roll;
float marks;
public:
void input() {
cout << "Enter name, roll number, and marks: ";
cin >> name >> roll >> marks;
}
void display() {
cout << "Name: " << name << ", Roll: " << roll << ", Marks: " << marks << endl;
}
};
int main() {
Student s;
s.input();
s.display();
return 0;
}