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
    while(temp){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}

int lengthofLL(node* head){
    int cnt=0;
    node* temp=head;
    while(temp !=nullptr){
        temp=temp->next;
        cnt++;
    }
    return cnt;
}

bool searchInLL(node* head, int val){
    node* temp=head;
    while(temp !=nullptr){
        if(temp->data==val) return 1;
    }
    return 0;
}

node* deleteHead(node* head){
    if(head == NULL) return head;
    node* temp = head;
    head = head->next;
    delete temp;
    return head;
}
node* deleteLast(node* head){
    if(head==NULL) return head;
    node* temp=head;
    if(temp->next->next != NULL){
        temp=temp->next;
    }
    temp->next->next=NULL;
    delete temp;
    return head;
}

int main()
{
    vector<int> arr={12,4,6,9,35};
    node* head=arr2LL(arr);
    LLprinter(head);
    
    int len=lengthofLL(head);
    cout<<len<<endl;
    
    head=deleteHead(head);
    LLprinter(head);
    cout<<endl;
    
    head=deleteLast(head);
    LLprinter(head);
    cout<<endl;
}



// node ram(arr[0],NULL);
//     cout<<ram.data<<endl;
//     cout<<ram.next<<endl;

//     node* pw=new node(arr[1],nullptr);
//     cout<<pw<<endl;
//     cout<<pw->data<<endl;