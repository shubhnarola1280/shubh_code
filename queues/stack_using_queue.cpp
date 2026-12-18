#include<iostream>
#include<stack>
using namespace std;
class queue{
    stack<int> st;
    public:
    queue(){}
    void push(int val){
        st.push(val);
    }
    void pop(){
        if(st.empty()) return;
        stack<int> temp;
        while(st.size() >1){
            temp.push(st.top());
            st.pop();
        }
        st.pop();
        while(not temp.empty()){
            st.push(temp.top());
            temp.pop();
        }
    }
    int front(){
        if(st.empty()){
            return -1;
        }
          stack<int> temp;
        while(st.size() >1){
            temp.push(st.top());
            st.pop();
        }
        int res = st.top();
        while(not temp.empty()){
            st.push(temp.top());
            temp.pop();
        }
        return res;

    }
    bool empty(){
        return st.empty();
    }
};
int main(){
     queue qu;
    qu.push(10);
    qu.push(20);
    qu.push(30);
    qu.push(40);
     
    while(not qu.empty()){
        cout<<qu.front()<<" ";
        qu.pop();
    }
}