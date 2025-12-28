#include <iostream>
using namespace std;
class Book {
string title, author;
public:
Book(string t, string a) : title(t), author(a) {}
~Book() {
cout << "Book object destroyed" << endl;
}
};
int main() {
Book b("C++ Basics", "John Doe");
return 0;
}