#include<iostream>
using namespace std;
class Node{
    public:
    int val;
    Node* next = NULL;
    Node(int data){
        val=data;
        next = NULL;
    }
};
class LinkesList{
    public:
    Node* head;
    LinkesList(){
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
       temp->next=new_node;
    }
    void display(){
        Node* temp = head;
        while(temp!=NULL){
            cout<<temp->val<<" "<<"->";
            temp = temp->next;
        }
        cout<<"NULL";
    }
};
void Alternate(Node* &head){
    Node* current = head;
  
    while(current!=NULL && current->next!=NULL){
          Node* temp = current->next;
        current->next = current->next->next;
        free(temp);
        current = current->next;
    }
}

int main(){
     LinkesList ll;
     for(int i=1; i<5; i++){
        ll.InsertionAtTail(i);

     }
    //  ll.display();
     Alternate(ll.head);
     ll.display();
}