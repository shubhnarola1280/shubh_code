#include<iostream>
using namespace std;
class Node{
public:
    int val;
    Node* next;
    Node(int x){
       val = x;
       next = NULL;
    }
};
void InsertionNode(Node* &head,int val){
    Node* new_node = new Node(val);
    new_node->next = head;
    head = new_node;
}
void display(Node* head){
    Node* temp = head;
    while(temp!=NULL){
        cout<<temp->val<<"->";
        temp = temp->next;
        
    }
    cout<<"NULl"<<endl;
}
int main(){
    Node* head = NULL;
    InsertionNode(head,1);
    display(head);
     InsertionNode(head,2);
    display(head);


} 