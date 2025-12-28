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
node* temp5=NULL;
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
node* deleteKth(node* head,int k){
    if(head==NULL) return head;
    node* temp =head;
    node* prev=NULL;
    int cnt=0;
    if (k==1){
        head = head->next;
        delete temp;
        return head;
    }
    prev=temp;
    while(temp->next!=NULL){
        cnt++;
        if(cnt==k){
            prev->next=prev->next->next;
            delete temp;
            break;
        }
        prev=temp;
        temp=temp->next;
    }
    return head;
}
node* deleteEl(node* head,int el){
    if(head==NULL) return head;
    node* temp =head;
    node* prev=NULL;
    if (el==head->data){
        head = head->next;
        delete temp;
        return head;
    }
    prev=temp;
    while(temp->next!=NULL){
        if(temp->data == el){
            prev->next=prev->next->next;
            delete temp;
            break;
        }
        prev=temp;
        temp=temp->next;
    }
    return head;
}
node* InsertAtHead(node* head,int el){
    return new node(el,head);
    // return x;
}

node* InsertAtLast(node* head ,int el){
    if(head==NULL) return new node(el,head);
    node* temp=head;
    while(temp->next != NULL){
        temp=temp->next;
    }
    node* x=new node(el);
    temp->next=x;
    return head;
}

node* InsertAtPosition(node* head,int el,int pos){
    if(head==NULL){
        if(pos==1){
            return new node(el,head);
        }
    }
    if(pos==1){
        return new node(el,head);
    }
    int cnt=0;
    node* temp=head;
    while(temp != NULL){
        cnt++;
        if(cnt==pos-1){
            node* x=new node(el,temp->next);
            temp->next=x;
            break;
        }
        temp=temp->next;
    }
    return head;
}

node* InsertBeforeNumber(node* head,int el,int num){
    if(head==NULL){
            return NULL;
    }
    if(head->data==num){
        return new node(el,head);
    }
    node* temp=head;
    while(temp->next != NULL){
        if(temp->next->data==num){
            node* x=new node(el,temp->next);
            temp->next=x;
            break;
        }
        temp=temp->next;
    }
    return head;
}
node* InsertAfterNthElement(node* head,int el,int num){
    int len=lengthofLL(head);
    if(num<1 || num>(len+1)) return head;
    if(head==NULL){
        if(num==1){
            return new node(el);
        }
        else{
            
        }
    }
    if(num==len){
        node* temp=head;
        while(temp->next!=nullptr){
            temp=temp->next;
        }
        node* x=new node(el);
        temp->next=x;
        return head;
    }
    node* temp=head;
    int cnt=1;
    while(cnt!=num){
        cnt++;
        temp=temp->next;
    }
    node* x=new node(el,temp->next);
    temp->next=x;
    return head;
}
node* InsertAfterNumber(node* head,int el,int num){
    int len=lengthofLL(head);
    // if(num<1 || num>(len+1)) return head;
    if(head==NULL){
        return new node(el);
    }
    // if(num==len){
    //     node* temp=head;
    //     while(temp->next!=nullptr){
    //         temp=temp->next;
    //     }
    //     node* x=new node(el);
    //     temp->next=x;
    //     return head;
    // }
    node* temp=head;
    while(temp->data!=num){
        temp=temp->next;
    }
    node* x=new node(el,temp->next);
    temp->next=x;
    return head;
}

int main()
{
    vector<int> arr={12,4,6,9,35};
    node* head=arr2LL(arr);
    // LLprinter(head);
    
    
    /* 
    node ram(arr[0],NULL);
    cout<<ram.data<<endl;
    cout<<ram.next<<endl;
    node* pw=new node(arr[1],nullptr);
    cout<<pw<<endl;
    cout<<pw->data<<endl;
    int len=lengthofLL(head);
    cout<<len<<endl; 
    */
    
    /* head=deleteHead(head);
    LLprinter(head);
    cout<<endl;
    
    head=deleteLast(head);
    LLprinter(head);
    cout<<endl; 
    
    head=deleteKth(head,5);
    LLprinter(head);
    cout<<endl;
    
    head=deleteEl(head,9);
    LLprinter(head);
    cout<<endl;
    
    head=InsertAtHead(head,23);
    LLprinter(head);
    cout<<endl;
    
    head=InsertAtLast(head,23);
    LLprinter(head);
    cout<<endl;
    
    head=InsertAtPosition(head,23,7);
    LLprinter(head);
    cout<<endl;
    head=InsertBeforeNumber(head,23,6);
    LLprinter(head);
    cout<<endl;
    
    head=InsertAfterNumber(head,23,12);
    LLprinter(head);
    cout<<endl;
    */
   
}