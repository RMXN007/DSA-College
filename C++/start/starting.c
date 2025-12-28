#include <stdio.h>

void main(){
int x=5;
x= x++ + x++ + ++x + x;
    printf("x=%d\n",x);
    
}