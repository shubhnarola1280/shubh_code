#include<iostream>
#include<stack>
using namespace std;
class stack{
    public:
    
    void push(int val){
        stack<int> st;
        if(st.empty()){
            min = val;
            st.push(val);
        }
        else{
            st.push(val-min);
            if(val<min){
                min = val;
            }
        }
    }
    void pop(){
        if(st.size == 1){
            st.pop();
        }
        if(not st.empty()){
            if(st.top()<0){
                min = min - st.top();
                st.pop();
            }
            else{
                st.pop();
            }
        }
    }
    void gettop(){
        if(st.size() == 1){
            return st.top();
        }
        if(st.top()<0){
            return min;
        }
        else{
            return min+st.top();
        }
    }
    int min(){
        return min;
    }
   
    
};
int main(){
    stack sl(10);
    sl.push(1);
    sl.push(2);
    cout<<sl.gettop();
}