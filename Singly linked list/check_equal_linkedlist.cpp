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
bool EqualLinkedList(Node* head1,Node* head2){
    Node* ptr1 = head1;
    Node* ptr2 = head2;
    while(ptr1!=NULL && ptr2!=NULL){
        if(ptr1->val != ptr2->val){
            return false;
        }
        ptr1 = ptr1->next;
        ptr2 = ptr2->next;
    }
    return (ptr1==NULL && ptr2==NULL);
}
int main(){
       LinkedList ll1;
     for(int i=1; i<5; i++){
        ll1.InsertionAtTail(i);

     }
        LinkedList ll2;
     for(int i=1; i<5; i++){
        ll2.InsertionAtTail(i);

     }

     ll1.display();
     ll2.display();
     cout<<EqualLinkedList(ll1.head,ll2.head)<<" ";

}