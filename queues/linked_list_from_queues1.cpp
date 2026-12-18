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
class queue{
    Node* head;
    Node* tail;
    int size; 
    public:
    queue(){
        head = NULL;
        tail = NULL;
        size=0;
    }
    void enqueue(int val){
        Node* new_node = new Node(val);
        if(head == NULL){
            head = tail = new_node;
            size++;
            return;
        }
        tail->next = new_node;
        tail = new_node;
        size++; 
    }
    
    void dequeue(){
        if(head == NULL){
            return;
        }
        Node* old_head = head;
        Node* new_head = head->next;
        head = new_head;
        if(head == NULL) tail = NULL;
        old_head->next = NULL;
        delete old_head;
        size--;
    }
    bool isempty(){
        return head == NULL;
    }
    int front(){
        if(head == NULL){
            return -1;
        }
        return head->val;
    }
    int getsize(){
        return size; 
    }
};
int main(){
    queue qu;
    qu.enqueue(1);
    qu.enqueue(2);
    qu.enqueue(3);
    while(not qu.isempty()){
        cout<<qu.front()<<" ";
        qu.dequeue();
    }
}