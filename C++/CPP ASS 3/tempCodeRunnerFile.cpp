#include <iostream>
using namespace std;

struct Student {
    int id;
    char name[20];
};

void display(Student s) {
    cout << "ID: " << s.id << ", Name: " << s.name << endl;
}

int main() {
    Student s1;
    cout << "Enter ID and name: ";
    cin >> s1.id >> s1.name;
    display(s1);
    return 0;
}
