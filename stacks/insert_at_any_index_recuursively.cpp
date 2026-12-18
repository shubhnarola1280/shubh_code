#include<iostream>
#include<stack>
using namespace std;
void f(stack<int> &st,int n,int idx){
    int x = st.size();
    if(st.size == idx){
        st.push(n);
        return;
    } 
    int curr = st.top();
    st.pop();
    f(st,n,idx);
    st.push(curr);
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