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
Node* Rearangement(Node* head, int k){
     Node* prev = NULL;
     Node* curr = head;
     int counter =0;
     while(curr != NULL && counter<k){
        Node* nextptr = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nextptr;
        counter++;
     }
     if(curr != NULL){
        Node* new_head = Rearangement(curr,k);
        head->next = new_head;
     }
     return prev;
}
int main(){
    LinkedList ll1;
    ll1.InsertionAtTail(1);
    ll1.InsertionAtTail(2);
    ll1.InsertionAtTail(3);
    ll1.InsertionAtTail(4);
    ll1.InsertionAtTail(5);
    ll1.InsertionAtTail(6);
    ll1.InsertionAtTail(7);

    LinkedList ll3;
   ll3.head = Rearangement(ll1.head,2);
   ll3.display();

}