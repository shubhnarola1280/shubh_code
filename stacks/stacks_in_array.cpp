#include<iostream>
using namespace std;
class stacks{
    int capacity;
    int* arr;
    int top;
    public:
    stacks(int c){
        capacity = c;
        arr = new int[c];
        top = -1;
    } 
    void push(int data){
        if(top == capacity-1){
            cout<<"overflow";
            return;
        }
        top++;
        arr[top] = data;
    }
    void pop(){
        if(top == -1){
            cout<<"underflow";
            return;
        }
        top--;
    }
    int gettop(){
        if(top == -1){
            cout<<"underflow";
            return INT16_MIN;
        }
        return arr[top];
    }
    bool isempty(){
        return top == -1;
    }
    int size(){
        return top+1;
    }
    bool isfull(){
        return top == capacity;
    }
};
int main(){
    stacks sl(5);
    sl.push(1);
    sl.push(2);
    cout<<sl.gettop();
}