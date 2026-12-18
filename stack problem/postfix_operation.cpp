#include<iostream>
#include<stack>
#include<cmath>
using namespace std;
int operation(int v1,int v2,char op){
    if(op == '^'){
        return pow(v1,v2);
    }
    else if(op == '*'){
        return (v1*v2);
    }
     else if(op == '+'){
        return (v1+v2);
    }
     else if(op == '/'){
        return (v1/v2);
    }
    else{
      return v1-v2;
    }

}
int postfix(string str){
    stack<int> st;
    for(int i=0; i<str.size(); i++){
        char ch = str[i];
        if(isdigit(ch)){
            st.push(ch-'0');
        }
        else{
            int v2 = st.top();
            st.pop();
            int v1 = st.top();
            st.pop();
            int cal = operation(v1,v2,ch);
            st.push(cal);
        }
    }
    return st.top();
}
int main(){
    string str = "231*+9-";
    cout<<postfix(str)<<" ";
} 
