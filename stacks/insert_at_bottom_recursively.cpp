#include<iostream>
#include<stack>
using namespace std;
void f(stack<int> &st,int x){
    if(st.empty()){
        st.push(x);
        return;
    } 
    int curr = st.top();
    st.pop();
    f(st,x);
    st.push(curr);
}
int main(){
    stack<int> st;
    for(int i=1; i<4; i++){
    st.push(i);
    }
    f(st,int x);
    while(not st.empty()){
        int curr = st.top();
        st.pop();
        cout<<curr<<endl;
    }
}