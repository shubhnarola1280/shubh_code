#include<iostream>
#include<stack>
using namespace std;
void f(stack<int> &st,stack<int> &res){
    if(st.empty()) return;
    int curr = st.top();
    st.pop();
    f(st,res);
    res.push(curr);
}
int main(){
    stack<int> st;
    for(int i=1; i<4; i++){
    st.push(i);
    }
    stack<int> res;
    f(st,res);
    while(not res.empty()){
        int curr = res.top();
        res.pop();
        cout<<curr<<endl;
    }
}