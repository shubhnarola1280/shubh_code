#include<iostream>
#include<stack>
using namespace std;
void f(stack<int> &st,int idx){
    stack<int> temp;
    int x = st.size();
    int count=0;
    while(count<x-idx-1){
        int curr = st.top();
        st.pop();
        temp.push(curr);
        count++;
    }
    st.pop();
    while(not temp.empty()){
        int curr = temp.top();
        temp.pop();
        st.push(curr);
    }
}
int main(){
    stack<int> st;
    for(int i=1; i<5; i++){
    st.push(i);
    }
    f(st,idx);
    while(not st.empty()){
        int curr = st.top();
        st.pop();
        cout<<curr<<endl;
    }
}