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
    void InsertionEnd(int val){
        Node* new_node = new Node(val);
        if(head==NULL){
            head = new_node;
            new_node->next = new_node;
            return;
        }
        Node* tail = head;
        while(tail->next != head){
            tail = tail->next;
        } 
        tail->next =  new_node;
        new_node->next = head;

    }
    void DeletionAtStart(){
        if(head == NULL){
            return;
        }
      
        Node* tail = head;
        while(tail->next != head){
            tail = tail->next;
        }
        Node* temp = head;
        head = head->next;
        tail->next = head;
        free(temp);

    }
    void DeletionAtend(){
        if(head==NULL){
            return;
        }
        Node* tail = head;
        while(tail->next->next != head){
            tail = tail->next;
        }
        Node* temp = tail->next;
        tail->next = head;
        free(temp);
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
      cll.InsertionAtHead(1);
       cll.InsertionAtHead(2);
        cll.InsertionAtHead(3);
         cll.InsertionAtHead(4);
      cll.display();
      cll.InsertionEnd(6);
      cll.display();
      cll.DeletionAtStart();
      cll.display();
      cll.DeletionAtend();
      cll.display();
}