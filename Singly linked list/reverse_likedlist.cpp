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
void reverse(Node* head){
    if(head==NULL){
        return;
    }
    reverse(head->next);
    cout<<head->val<<" "<<"->";
}
int main(){
       LinkedList ll;
     for(int i=1; i<5; i++){
        ll.InsertionAtTail(i);

     }
     ll.display();
     reverse(ll.head);

}