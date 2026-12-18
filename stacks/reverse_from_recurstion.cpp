#include<iostream>
#include<stack>
using namespace std;
void InsertionAtBottom(stack<int> &st,int curr){
    if(st.empty()){
        st.push(curr);
        return;
    }
    int x = st.top();
    st.pop();
    InsertionAtBottom(st,curr);
    st.push(x);
}
void f(stack<int> &st){
     if(st.empty()){
        return;
     }
     int curr = st.top();
     st.pop();
     f(st);
     InsertionAtBottom(st,curr);

}
int main(){
    stack<int> st;
    for(int i=1; i<6; i++){
        st.push(i);
    }
     f(st);
    while(not st.empty()){
        int curr = st.top();
        st.pop();
        cout<<curr<<endl;
    }
}