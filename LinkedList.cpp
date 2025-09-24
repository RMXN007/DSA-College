#include <bits/stdc++.h>
using namespace std;

class node
{
public:
    int data;
    node* next;

    node(int data, node* next) : data(data), next(next) {}

    node(int data) : data(data), next(next=nullptr) {}
};

node* arr2LL(vector<int> &arr){
    node* head =new node(arr[0]);
    node* mover=head;
    for(int i=1;i<arr.size();i++){
        node* temp=new node(arr[i]);
        mover->next=temp;
        mover =temp;
    }
    return head;
}

void LLprinter(node* head){
    node* temp=head;
    while(temp->next !=nullptr){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}

int main()
{
    vector<int> arr={12,4,6,9,35};
    node ram(arr[0],NULL);
    cout<<ram.data<<endl;
    cout<<ram.next<<endl;

    node* pw=new node(arr[1],nullptr);
    cout<<pw<<endl;
    cout<<pw->data<<endl;

    node* head=arr2LL(arr);

    node* temp =head;

    LLprinter(temp);
}