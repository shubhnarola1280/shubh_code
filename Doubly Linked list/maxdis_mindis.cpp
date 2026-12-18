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
bool critical(Node* &currnode){
    if(currnode->next->val > currnode->val  && currnode->prev->val > currnode->val){
        return true;
    }
    if(currnode->next->val < currnode->val  && currnode->prev->val < currnode->val){
        return true;
    }
  return false;
}
vector<int> MaxMin(Node* &head, Node* &tail){
    vector<int > ans(2,INT16_MAX);
    int firstcp =-1;
    int lastcp = -1;
    Node* currnode = tail->prev;
    if(currnode==NULL){
        ans[0] = ans[1] = -1;
        return ans;
    }
    int currpos = 0;
    while(currnode->prev != NULL){
        if(critical(currnode)){
         if(firstcp == -1){
            firstcp = lastcp = currpos;
         }
         else{
              ans[0] = min(ans[0],currpos-lastcp);
              ans[1] = currpos-firstcp;
              lastcp = currpos;
         }
        }
        currpos++;
        currnode = currnode->prev;
    }
    if(ans[0] == INT16_MAX){
        ans[0] = ans[1] = -1;
    }
    return ans;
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
       vector<int > ans = MaxMin(dll.head,dll.tail);
       cout<<ans[0]<< " "<<ans[1];
}