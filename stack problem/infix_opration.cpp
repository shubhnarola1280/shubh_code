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
int precection(char ops){
    if(ops == '^') return 3;
    else if(ops == '*' or ops == '/') return 2;
    else return 1;
}
int infix(string str){
    stack<int> nums;
    stack<char> ope;
    for(int i=0; i<str.size(); i++){
        char ch = str[i];
        if(isdigit(ch)){
            nums.push(ch-'0');
        }
        else if(ch == '('){
                ope.push('(');
            }
        else if(ch == ')'){
                while(not ope.empty() and ope.top()!='('){
                    char op = ope.top();
                    ope.pop();
                    int v2 = nums.top();
                    nums.pop();
                    int v1 = nums.top();
                    nums.pop();
                    int cal = operation(v1,v2,op);
                    nums.push(cal);
                }
                if(not ope.empty()){
                    ope.pop();
                }

            }
            else{
                while(not ope.empty() and precection(ope.top())>= precection(ch)){
                    char op = ope.top();
                    ope.pop();
                    int v2 = nums.top();
                    nums.pop();
                    int v1 = nums.top();
                    nums.pop();
                    int cal = operation(v1,v2,op);
                    nums.push(cal);
                
            }
            ope.push(ch);
        }
    }
            while(not ope.empty()){
                char op = ope.top();
                    ope.pop();
                    int v2 = nums.top();
                    nums.pop();
                    int v1 = nums.top();
                    nums.pop();
                    int cal = operation(v1,v2,op);
                    nums.push(cal);
            }
            return nums.top();
        
}
int main(){
    string str = "1+(2+(2*3))";
    cout<<infix(str)<<" ";
} 
