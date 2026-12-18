#include<iostream>
#include<stack>
#include<algorithm>
using namespace std;
string convertion(string str){
    stack<string> st;
     reverse(str.begin(),str.end());
    for(int i=0;i<str.size();i++){
        char ch = str[i];
        if(isdigit(ch)){
           st.push(to_string(ch-'0')) ;
        }
        else{
            string v1 = st.top();
            st.pop();
            string v2 = st.top();
            st.pop();
            string idx = v1+v2+ch;
            st.push(idx);
        }
    }
    return st.top();
}
int main(){
    string str;
    cout<<"enter your string:";
    cin>>str;
    cout<<convertion(str);
}