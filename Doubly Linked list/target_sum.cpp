#include<iostream>
#include<vector>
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
vector<int> Targetsum(Node* &head, Node* &tail,int k){
    vector<int >ans(2,-1);
    Node* first = head;
    Node* last = tail;
    while(first!=last){
        int sum = first->val + last->val;
        if(sum == k){
            ans[0] = first->val;
            ans[1] = last->val;
            return ans;
        }
        if(sum > k){
            last = last->prev;
        }
        else{
            first = first->next;
        }
    }
    return ans;
} 
int main(){
       DoublyLinkedList dll;
       dll.Insertion_start(10);
       dll.Insertion_start(8);
       dll.Insertion_start(6);
       dll.Insertion_start(3);
       dll.Insertion_start(2);
       dll.Insertion_start(1);
       dll.display();
       vector<int > ans = Targetsum(dll.head,dll.tail,5);
       cout<<ans[0]<< " "<<ans[1];
}