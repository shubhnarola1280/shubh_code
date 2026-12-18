#include<iostream>
#include<stack>
using namespace std;
stack<int> copystack(stack<int> &input,int n){
    stack<int> temp;
    while(not input.empty()){
        int curr = input.top();
        input.pop();
        temp.push(curr);
    }
    input.pop(n);
    while(not temp.empty()){
        int curr = temp.top();
        temp.pop();
        input.push(curr);
    }
    return input;
}
int main(){
    stack<int> input;
    for(int i=1; i<4; i++){
    input.push(i);
    }
    int n;
    cout<<"enter puush element";
    cin>>n;
    stack<int> res = copystack(input,n);
    while(not res.empty()){
        int curr = res.top();
        res.pop();
        cout<<curr<<endl;
    }
}