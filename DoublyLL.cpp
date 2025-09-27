#include<bits/stdc++.h>
using namespace std;
class node{
    public:
        int data;
        node* next;
        node* back;

        node(int data1,node* next1,node* back1 ) : data(data1), next(next1) ,back(back1){}
        node(int data1){
            data=data1;
            next=nullptr;
            back=nullptr;
        }
};
node* ARR2DLL(vector<int> arr){
    if (arr.empty()) return nullptr;
    node* head=new node(arr[0]);
    node* temp=head;
    for(int i=1;i<arr.size();i++){
        node* x=new node(arr[i],nullptr,temp);
        temp->next=x;
        temp=temp->next;
    }
    return head;
}
void print(node* head){
    node* temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}

int main(){
    vector<int> arr={12,34,2,5,4};
    node* head=ARR2DLL(arr);
    print(head);
    return 0;
}