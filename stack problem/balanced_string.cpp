#include<iostream>
#include<stack>
using namespace std;
bool isBalanced(string str){
    stack<char> st;
    for(int i=0; i<str.size(); i++){
        char ch = str[i];
        if(ch=='(' or ch=='{' or ch=='['){
            st.push(ch);
        }
        else{
            if(ch==')' and  !st.empty() and st.top()=='('){
                st.pop();
            }
            else if(ch=='}' and  !st.empty() and st.top()=='{'){
                st.pop();
            }
            else if(ch==']' and  !st.empty() and st.top()=='['){
                st.pop();
            }
            else{
                return false;
            }
        }
    }
    return true;
}
int main(){
      string str = "(())(({[]))";
      if(isBalanced(str) == true){
        cout<<"balanced string";
      }
      else{
        cout<<"not balanced";
      }
}