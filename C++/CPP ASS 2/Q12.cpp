#include<iostream>
#include <string>
using namespace std;
int main(){
    string str;
    cout << " Enter a string:  ";
    cin >> str;
    int length;
    length = str.length();
    cout << "length of " << str << " is " << length;
    return 0;

}