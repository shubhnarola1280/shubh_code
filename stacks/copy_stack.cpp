#include<iostream>
#include<stack>
using namespace std;
stack<int> copystack(stack<int> &input){
    stack<int> temp;
    while(not input.empty()){
        int curr = input.top();
        input.pop();
        temp.push(curr);
    }
    stack<int> res;
    while(not temp.empty()){
        int curr = temp.top();
        temp.pop();
        res.push(curr);
    }
    return res;
}
int main(){
    stack<int> input;
    for(int i=1; i<4; i++){
    input.push(i);
    }
    stack<int> res = copystack(input);
    while(not res.empty()){
        int curr = res.top();
        res.pop();
        cout<<curr<<endl;
    }
}