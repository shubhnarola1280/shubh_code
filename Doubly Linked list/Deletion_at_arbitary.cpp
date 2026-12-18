#include<iostream>
using namespace std;
class Node{
    public:
    int val;
    Node* next;
    Node* prev;
    Node(int data){
        val  = data;
        next = NULL;
        prev = NULL;
    }
};
void Insertio_start(Node* &head, int val){
     Node* new_node = new Node(val);
     if(head==NULL){
        head = new_node;
        return;
     }
     new_node->next = head;
     head->prev = new_node;
     head = new_node;
     return;
    }
void Insertion_end(Node* &tail,int val){
        Node* new_node = new Node(val);
        if(tail==NULL){
            tail = new_node;
            return;
        }
        tail->next = new_node;
        new_node->prev = tail;
        tail = new_node;
        return;
    }
void Insertion_arbitary(Node* &head, int val,int k){
    Node* new_node = new Node(val);
    if(head== NULL){
        head = new_node;
        return;
    }
    Node* temp = head;
    int count = 1;
    while(count!=k-1){
        temp = temp->next;
        count++;
    }
    new_node->next = temp->next;
    temp->next = new_node;
    new_node->prev = temp;
    new_node->next->prev = new_node;
    return;
}
void DeletionArbitary(Node* &head, int k){
    Node* temp = head;
    int count = 1;
    while(count<k){
        temp = temp->next;
        count++;
    }
    temp->prev->next = temp->next;
    temp->next->prev = temp->prev;
    return;
}
void display(Node* head){
    Node* temp = head;
    while(temp!=NULL){
        cout<<temp->val<<" ";
        temp = temp->next;
        
    }
    cout<<endl;
}
int main(){
       Node* head = NULL;
       Node* tail = NULL;
       Insertio_start(head,1);
       display(head);
       Insertio_start(head,2);
       display(head);
       Insertion_end(tail,3);
       display(tail);
       Insertion_arbitary(head,4,2);
       display(head);
       Insertion_arbitary(head,5,2);
       display(head);
       
       DeletionArbitary(head,2);
       display(head);
}