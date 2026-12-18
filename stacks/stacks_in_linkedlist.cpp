#include<iostream>
using namespace std;
class Node{
     public:
     int val;
     Node* next;
     Node(int data){
        val = data;
        next = NULL;
     }
};
class stack{
    int capacity;
    int cursize;
    Node* head;
    public:
    stack(int c){
        capacity = c;
        cursize = 0;
        head = NULL;
    } 
    void push(int val){
        if(capacity==cursize){
            cout<<"overflow";
            return;
        }
       Node* new_node = new Node(val);
       new_node->next = head;
       head = new_node;
       cursize++;

    }
    void pop(){
        if(head == NULL){
            cout<<"underflow";
            return;
        }
        Node* new_head = head->next;
        head->next = NULL;
        free(head);
        head = new_head;
    }
    bool isempty(){
       return head == NULL;
    }
    bool isfull(){
        return capacity == cursize;
    }
    int gettop(){
        if(head == NULL){
            cout<<"underflow";
            return INT16_MIN;
        }
        return head->val;
    }
    int size(){
        return cursize;
    }
};
int main(){
 stack sl(5);
    sl.push(1);
    sl.push(2);
    cout<<sl.gettop()<<endl;
    sl.pop();
     cout<<sl.gettop()<<endl;

}