#include<bits/stdc++.h>
using namespace std;

class node{
public:
    int data;
    node* next;

    node(int data,node* next=nullptr){
        this->data=data;
        this->next=next;
    }
};

class STACK{
public:
    node* start=NULL,end=NULL;
    int size=0;

    void push(int num){
        if(start==NULL){
            node* x=new node(num);
        }
    }
};

int main(){
    
    return 0;
}