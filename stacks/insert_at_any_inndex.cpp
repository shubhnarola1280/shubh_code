#include<iostream>
#include<stack>
using namespace std;
void f(stack<int> &st,int n,int idx){
    stack<int> temp;
    int x = st.size();
    int count=0;
    while(count<x-idx){
        int curr = st.top();
        st.pop();
        temp.push(curr);
        count++;
    }
    st.push(n);
    while(not temp.empty()){
        int curr = temp.top();
        temp.pop();
        st.push(curr);
    }
}
int main(){
    stack<int> st;
    for(int i=1; i<4; i++){
    st.push(i);
    }
    int n;
    cout<<"enter push element: ";
    cin>>n;
      int idx;
    cout<<"enter push at idx: ";
    cin>>idx;
    f(st,n,idx);
    while(not st.empty()){
        int curr = st.top();
        st.pop();
        cout<<curr<<endl;
    }
}