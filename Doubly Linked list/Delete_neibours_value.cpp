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
class DoublyLinkedList{
    public:
    Node* head;
    Node* tail;
    DoublyLinkedList(){
        head = NULL;
        tail = NULL;
    }
    void Insertion_start(int val){
     Node* new_node = new Node(val);
     if(head==NULL){
        head = new_node;
         tail = new_node;
        return;
     }
     new_node->next = head;
     head->prev = new_node;
     head = new_node;
     return;
    }
    void display(){
    Node* temp = head;
    while(temp!=NULL){
        cout<<temp->val<<" ";
        temp = temp->next;
        
    }
    cout<<endl;
}
};
void Deleteneibours(Node* &head,Node* &tail){
    Node* curr = tail->prev;
    while(curr!=head){
        Node* prev = curr->prev;
        Node* next = curr->next;
        if(prev->val == next->val){
            prev->next = next;
            next->prev = prev;
            free(curr);
        }
        curr = prev;
    }
}

int main(){
       DoublyLinkedList dll;
       dll.Insertion_start(1);
       dll.Insertion_start(2);
       dll.Insertion_start(3);
       dll.Insertion_start(1);
       dll.Insertion_start(2);
       dll.Insertion_start(1);
       dll.display();
       Deleteneibours(dll.head,dll.tail);
       dll.display();
}