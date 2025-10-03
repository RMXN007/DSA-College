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
    cout<<"hehehehe"<<endl;
}
int Length0fDLL(node* head){
    int cnt=1;
    node* mover=head;
    while(mover->next!=nullptr){
        cnt++;
        mover=mover->next;
    }
    return cnt;
}
node* deleteHead(node* head){
    if (head == nullptr) return nullptr;       
    if (head->next == nullptr) {                
        delete head;
        return nullptr;
    }
    node* temp=head;
    head=head->next;

    head->back=nullptr;
    temp->next=nullptr;

    delete temp;
    return head;
}
node* deleteTail(node* head){
    node* mover=head;
    node* prev;
    while(mover->next!=NULL){
        prev= mover;
        mover=mover->next;
    }
    prev->next=nullptr;
    mover->back=nullptr;
    delete mover;
    return head;
}
node* deleteKthEl(node* head,int k){
    if(head==NULL ){ 
        return NULL;
    }

    int a=Length0fDLL(head);
    if (k > a || k <= 0) return head;
    if(k==1){
        return deleteHead(head);
    }
    else if(k==a){
        return deleteTail(head);
    }

    int cnt=1;
    node* mover=head;
    node* prev;
    while(cnt!=k){
        cnt++;
        prev=mover;
        mover=mover->next;
    }
    prev->next=mover->next;
    mover->next->back=prev;

    mover->next=nullptr;
    mover->back=nullptr;
    delete mover;
    return head;
}
node* deleteElement(node* head,int el){
    if(head==NULL){ 
        return NULL;
    }

    node* temp=head;
    if(head->data==el){
        if(head->next==nullptr){
            delete head;
            return nullptr;
        }
        head=head->next;
        head->back=nullptr;

        temp->next=nullptr;
        delete temp;
        return head;
    }

    node* mover=head;
    node* prev;
    while(mover != nullptr && mover->data!=el){
        prev=mover;
        mover=mover->next;
    }

    if (mover == nullptr) {
        // element not found
        return head;
    }

    if(mover->next==nullptr){
        return deleteTail(head);
    }
    prev->next=mover->next;
    mover->next->back=prev;

    mover->next=nullptr;
    mover->back=nullptr;
    delete mover;
    return head;
}

void insertBeforeTail(node* head,int el){
    node* tail=head;
    while(tail->next!=nullptr){
        tail=tail->next;
    }
    node* mover=tail->back;
    node* x=new node(el,tail,mover);
    mover->next=x;
    tail->back=x;
    return;
}
int main(){
    vector<int> arr={12,34,5,6,4};
    node* head=ARR2DLL(arr);
    print(head);
    
    /*
    int a =Length0fDLL(head);
    cout<<a<<endl;

    head=deleteHead(head);
    print(head);
    
    head=deleteTail(head);
    print(head);
    
    head=deleteKthEl(head,5);
    print(head);
    
    head=deleteElement(head,34);
    print(head);
    */
    
   insertBeforeTail(head,12);
   print(head);
    return 0;
}