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
int length(Node* head){
    Node* temp = head;
    int length = 0;
    while(temp!=NULL){
        length++;
        temp = temp->next;
    }
    return length;
}
Node* step(Node* head,int k){
    Node* ptr = head;
    while(k--){
        ptr = ptr->next;
    }
    return ptr;
}
Node* GetIntersectionn(Node* head1, Node* head2){
    int l1 = length(head1);
    int l2 = length(head2);

    Node* ptr1 = head1,ptr2 = head2;
    if(l1>l2){
        int k = l1-l2;
        ptr1 = step(head1,k);
    }
    else{
        int k = l2-l1;
        ptr2 = step(head2,k);
    }
    while(ptr1){
        if(ptr1==ptr2){
            return ptr1;
        }
        ptr1 = ptr1->next;
        ptr2 = ptr2->next;
    }
   return NULL;
}

int main(){
       LinkedList ll1;
     for(int i=1; i<5; i++){
        ll1.InsertionAtTail(i);

     }
        LinkedList ll2;
        ll2.InsertionAtTail(6);
        ll2.InsertionAtTail(7);
        ll2.InsertionAtTail(8);
        ll2.head->next->next->next = ll1.head->next->next;
         Node* intersection = GetIntersectionn(ll1.head,ll2.head);
      if(intersection != NULL){
    cout << intersection->val << " ";
}
else{
    cout << -1;
}


}