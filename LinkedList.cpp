#include <bits/stdc++.h>
using namespace std;

class node
{
public:
    int data;
    node* next;

    node(int data, node* next) : data(data), next(next) {}
};

int main()
{
    int a=9;
    node ram(a,NULL);
    cout<<ram.data<<endl;
    cout<<ram.next<<endl;

    int b=7;
    node* pw=new node(b,nullptr);
    cout<<pw<<endl;
    cout<<pw->data<<endl;
}