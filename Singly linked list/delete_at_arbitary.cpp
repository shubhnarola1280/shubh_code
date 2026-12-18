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
void arbitary(Node* &head, int val,int pos){
    if(pos==0){
        InsertionAtHead(head,val);
        return;
    }
    Node* new_node = new Node(val);
    Node* temp = head;
    int current_position = 0; 
    while(current_position!=pos-1){
        temp = temp->next;
        current_position++;
    }
    new_node->next = temp->next;
    temp->next = new_node;
}
void update(Node* &head, int k,int val){
    Node* temp = head;
    int curr_pos=0;
    while(curr_pos!=k){
        temp = temp->next;
        curr_pos++;
    }
    temp->val = val;
}
void deleteArbitary(Node* &head,int pos){
   
    Node* prev = head;
    int current_pos=0;
     while(current_pos!=pos-1){
        prev = prev->next;
     }
     Node* temp = prev->next;
    prev->next=prev->next->next;
    free(temp);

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
    arbitary(head,4,2);
    display(head);
    update(head,1,5);
    display(head);
    deleteArbitary(head,1);
    display(head);

}