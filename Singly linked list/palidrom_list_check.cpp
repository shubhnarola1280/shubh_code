#include<iostream>
#include<vector>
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
bool Palindrom(Node* &head){
    Node* slow = head;
    Node* fast = head;
    while(fast!=NULL && fast->next!=NULL){
        slow = slow->next;
        fast = fast->next->next;
    }
    Node* curr = slow->next;
    Node* prev = slow;
    slow->next = NULL;
    while(curr!=NULL){
        Node* next = curr->next;
        curr->next  = prev;
        prev = curr;
        curr = next;
    }
    Node* head1 = head;
    Node* head2 = prev;
    while(head2!=NULL){
        if(head1->val != head2->val){
            return false;
        }
        head1 = head1->next;
        head2 = head2->next;
    }
    return true;
}
int main(){
    LinkedList ll;
    for(int i=1; i<8; i++){
    ll.InsertionAtTail(i);
    }
     ll.display();
    cour<<Palindrom(ll.head)<<" ";


}