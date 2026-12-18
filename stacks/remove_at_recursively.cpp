#include<iostream>
#include<stack>
using namespace std;
void f(stack<int> &st){
    if(st.size() == 1){
        st.pop();
        return;
    } 
    int curr = st.top();
    st.pop();
    f(st);
    st.push(curr);
}
int main(){
    stack<int> st;
    for(int i=1; i<4; i++){
    st.push(i);
    }
    f(st);
    while(not st.empty()){
        int curr = st.top();
        st.pop();
        cout<<curr<<endl;
    }
}