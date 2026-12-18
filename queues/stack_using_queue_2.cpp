#include<iostream>
#include<stack>
using namespace std;
class queue{
    stack<int> st;
    public:
    queue(){}
    void push(int val){
       stack<int > temp;
       while(not st.empty()){
        temp.push(st.top());
        st.pop();
       }
       st.push(val);
       while(not temp.empty()){
        st.push(temp.top());
        temp.pop();
       }
    }
    void pop(){
      st.pop();
    }
    int front(){
       if(st.empty()){
        return -1;
       }
       return st.top();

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