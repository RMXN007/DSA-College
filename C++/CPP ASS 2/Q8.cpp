#include <iostream>
using namespace std;
int main(){
    int a;
    for(int i=1;i<21;i++){
        a=i;
        if(a==7 | a==11 | a==17){
            continue;
        }
        cout << a << endl;
    }
    return 0;
}