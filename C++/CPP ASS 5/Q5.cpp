#include <iostream>
using namespace std;
class Person{
public:
    string name;
};
class Employee : public Person{
public:
    int id;
};
class Manager : public Employee{
public:
    string department;
    void display(){
        cout << "Name: " << name << ", ID: " << id << ", Department: " << department << endl;
    }
};
int main(){
    Manager m;
    m.name = "John";
    m.id = 101;
    m.department = "IT";
    m.display();
    return 0;
}