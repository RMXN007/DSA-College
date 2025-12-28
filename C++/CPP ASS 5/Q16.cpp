#include <iostream>
using namespace std;
class Worker {
public:
static int count;
string wName;
Worker() { count++; }
void setName(string name) { wName = name; }
static int getCount() { return count; }
};
int Worker::count = 0;
int main() {
Worker John1, John2, John3;
cout << Worker::getCount() << endl;
return 0;
}
