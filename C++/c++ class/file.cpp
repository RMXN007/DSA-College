#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;

int main()
{
    string st1;
    ofstream ram("textfile5.txt");
    cout << "Enter text to enter in file: ";
    getline(cin, st1);
    ram << st1;
    ram.close();

    string st2;
    ifstream pawar("textfile5.txt");
    while (pawar.eof() == 0)
    {
        getline(pawar, st2);
        cout << st2;
    }
    pawar.close();

    return 0;
}