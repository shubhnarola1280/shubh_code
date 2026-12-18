#include<iostream>
using namespace std;
class Node{
public:
    int val;
    Node* next = NULL;
    Node(int data){
        val = data;
        next = NULL;
    }
};
void InsertionAtHead(Node* &head,int val){
    Node* new_node = new Node(val);
    new_node->next = head;
    head = new_node;
}
void InsertionAtTail(Node* &head,int val){
   Node* new_node = new Node(val);
   Node* temp = head;
   while(temp->next!=NULL){
    temp = temp->next;
   } 
   temp->next = new_node;
}
void display(Node* head){
    Node* temp = head;
    while(temp!=NULL){
        cout<<temp->val<<"->";
        temp = temp->next;
    }
    cout<<"NULL"<<endl;
}
int main(){
      Node* head = NULL;
    InsertionAtHead(head,2);
    display(head);
    InsertionAtHead(head,1);
    display(head);
    InsertionAtTail(head,3);
    display(head);

} 