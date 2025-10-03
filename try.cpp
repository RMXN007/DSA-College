#include<bits/stdc++.h>
using namespace std;

int main(){
    stack<int> st;
    st.push(4);
    st.push(5);
    st.push(7);
    st.push(9);
    st.push(5);
    st.push(1);

    int a=st.top();
    cout<<a;
    st.pop();
    return 0;
}