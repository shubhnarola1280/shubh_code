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
class LinkedList{
    public:
    Node* head;
    LinkedList(){
        head = NULL;
    }
    void InsertionAtTail(int val){
         Node* new_node = new Node(val);
        if(head==NULL){
            head = new_node;
            return;
        }
        Node* temp = head;
        while(temp->next!=NULL){
            temp = temp->next;
        }
        temp->next = new_node;
    }
    void display(){
        Node* temp = head;
        while(temp!=NULL){
            cout<<temp->val<<" "<<"->";
            temp = temp->next;
        }
        cout<<"NULL"<<endl;
    }
};
Node* Reverse(Node* &head){
   if(head==NUll || head->next == NULL){
    return head;
   }
  Node* new_head =  Reverse(head->next);
   head->next->next = head;
   head->next = NULL;
   return new_head; 
}
int main(){
       LinkedList ll;
     for(int i=1; i<5; i++){
        ll.InsertionAtTail(i);

     }
     ll.display();
     ll.head = Reverse(ll.head);
     ll.display();

}