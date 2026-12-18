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
Node* merge(Node* &head1,Node* &head2){
    Node* dummy_head = new Node(-1);
    Node* ptr1 = head1;
    Node* ptr2 = head2;
    Node* ptr3 = dummy_head;

    while(ptr1!=NULL && ptr2!=NULL){
        if(ptr1->val < ptr2->val){
            ptr3->next = ptr1;
            ptr1 = ptr1->next;
        }
        else{
            ptr3->next = ptr2;
            ptr2 = ptr2->next;
        }
        ptr3 = ptr3->next;
    }
    while(ptr1!=NULL){
        ptr3->next = ptr1;
        ptr1 = ptr1->next;
        ptr3 = ptr3->next;
    }
    while(ptr2!=NULL){
        ptr3->next = ptr2;
        ptr2 = ptr2->next;
        ptr3 = ptr3->next;
    }
    return dummy_head->next;
}

Node* MergeK(vector<Node*> lists){
    if(lists.size() == 0){
        return NULL;
    }
    while(lists.size()>1){
        Node* m = merge(lists[0],lists[1]);
        lists.push_back(m);
        lists.erase(lists.begin());
        lists.erase(lists.begin());
        
    }
    return lists[0];
}
int main(){
    LinkedList ll1;
    ll1.InsertionAtTail(1);
    ll1.InsertionAtTail(3);
    ll1.InsertionAtTail(5);

    LinkedList ll2;
    ll2.InsertionAtTail(2);
    ll2.InsertionAtTail(4);

     LinkedList ll3;
    ll1.InsertionAtTail(7);
    ll1.InsertionAtTail(8);
    ll1.InsertionAtTail(10);
    
    vector<Node*> lists;
    lists.push_back(ll1.head);
    lists.push_back(ll2.head);
    lists.push_back(ll3.head);
    LinkedList mergell;
   mergell.head = MergeK(lists);
   mergell.display();

}