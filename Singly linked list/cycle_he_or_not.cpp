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

bool cycle(Node* &head){
    Node* slow = head;
    Node* fast = head;
    while(fast!=NULL && fast!=NULL){
        slow = slow->next;
        fast = fast->next->next;
        if(slow == fast){
            return true;
        }
    }
    return false;
}

int main(){
    LinkedList ll;
    for(int i=1; i<8; i++){
    ll.InsertionAtTail(i);
    }
    ll.head->next->next->next->next->next->next->next = ll.head->next->next;
    cout<<cycle(ll.head)<<" ";

}