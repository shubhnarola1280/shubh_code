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
class CircularLinkedlist{
    public:
    Node* head;
    CircularLinkedlist(){
        head = NULL;
    }
    void InsertionAtHead(int val){
       Node* new_node = new Node(val);
       if(head == NULL){
        head = new_node;
        new_node->next = new_node;
        return;
       }
       Node* tail = head;
       while(tail->next != head){
        tail  = tail->next;
       }
       new_node->next = head;
       tail->next = new_node;
       head = new_node;

    } 

    void display(){
        Node* temp = head;
        do{
            cout<<temp->val<<"->";
            temp = temp->next;
        }while(temp != head);
        cout<<endl;
    }

};
int main(){
      CircularLinkedlist cll;
      cll.InsertionAtHead(5);
      cll.display();
}