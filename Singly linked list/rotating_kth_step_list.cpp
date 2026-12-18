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
Node* RotatingList(Node* &head, int k){
    int n=0;
    Node* tail=head;
    while(tail->next != NULL){
        tail = tail->next;
        n++;
    }
    n++;

    tail->next = head;
    k = k%n;

    Node* temp = head;
    for(int i=1; i<n-k; i++){
        temp = temp->next;
    }
    Node* new_head = temp->next;
    temp->next = NULL;
    return new_head;
}
int main(){
    LinkedList ll;
    for(int i=1; i<8; i++){
    ll.InsertionAtTail(i);
    }

     ll.head = RotatingList(ll.head,3);
    ll.display();



}