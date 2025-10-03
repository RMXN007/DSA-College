#include<bits/stdc++.h>
using namespace std;
class node{
public:
    int data;
    node* next;
    node* back;

    node(int data,node* next=nullptr,node* back=nullptr){
        this->data=data;
        this->next=next;
        this->back=back;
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
    cout<<"hehehehe"<<endl;
}
node* Reverse1DLL(node* head){
    if(head==NULL || head->next==nullptr){
        return head;
    }
    node* curr=head;
    stack<int> st;
    while(curr!=NULL){
        st.push(curr->data);
        curr=curr->next;
    }
    curr=head;
    node* temp=nullptr;
    while(curr!=NULL){
        int a=st.top();
        curr->data=a;
        st.pop();
        temp=curr;
        curr=curr->next;
    }
    return head;
}

node* Reverse2DLL(node* head){
    if(head==NULL || head->next==nullptr){
        return head;
    }
    node* temp=nullptr;
    node* curr=head;
    while(curr!=NULL){
        temp=curr->back;
        curr->back=curr->next;
        curr->next=temp;

        curr=curr->back;
    }
    return temp->back;
}
int main(){
    vector<int> arr={12,34,5,6,4};
    node* head=ARR2DLL(arr);
    print(head);
    
    head=Reverse1DLL(head);
    print(head);

    head=Reverse2DLL(head);
    print(head);
    return 0;
}