#include <iostream>
using namespace std;
int main(){
    int a;
    for(int i=1;i<11;i++){
        a=i;
        if(a==5){
            break;
        }
        cout << a << endl;
    }
    return 0;
}