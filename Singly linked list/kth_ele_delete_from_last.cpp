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
void DeleteNode(Node* &head,int k){
    Node* ptr1 = head;
    Node* ptr2 = head;
    int count = k;
    while(k--){
        ptr2 = ptr2->next;
    }
    if(ptr2 == NULL){
        Node* temp = head;
        head = head->next;
        free(temp);
        return;
    }
    while(ptr2->next != NULL){
        ptr1 = ptr1->next;
        ptr2 = ptr2->next;
    }
    Node* temp = ptr1->next;
    ptr1->next = temp->next;
    free(temp);
}
int main(){
    LinkedList ll;
     for(int i=1; i<6; i++){
        ll.InsertionAtTail(i);

     }

     ll.display();
     DeleteNode(ll.head,3);
     ll.display();

}