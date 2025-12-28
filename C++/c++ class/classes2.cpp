#include<bits/stdc++.h>
using namespace std;
class binary{
    private:
    string b;
public:
    void take(void){
        cout<<"Enter any binary no"<<endl;
        cin>>b;
    }
    void checkbin(void);
    void display(void);
    void makebin(void);
    void reversebin(void);

};

void binary :: reversebin(void){
    for(int i=0 ;i<b.length();i++){
        if(b.at(i)=='1'){
            b.at(i)='0';
        }
        else{
            b.at(i)='1';
        }
    }
    cout<<"Reversed"<<endl;
}
void binary :: makebin(void){
    int r=rand();
    for(int i=0; i<b.length();i++){
        if(b[i]!='0' || b[i]!='1'){
            b[i]='1';
        }
        
    }
    cout<<"MADE"<<endl;
}
void binary :: display(void){
    for(int i=0 ; i< b.length() ; i++){
        cout<<b[i];
    }
    cout<<endl;
}
void binary :: checkbin(void){
    bool a=true;
    for(int i=0 ;i<b.length();i++){
        if(b[i]=='0' || b[i]=='1'){
           a=true; 
        }
        else{
            a=false;
        }
    }
    if(a){cout<<"is Binary"<<endl;}
    else{cout<<"is Not Binary"<<endl;}

}




int main(){
    binary r;
    r.take();
    r.checkbin();
    r.display();
    // r.makebin();
    // r.display();
    r.reversebin();
    r.display();
    return 0;
}
    