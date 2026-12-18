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
class DoublyLikedList{
     public:
     Node* head;
     Node* tail;
     DoublyLikedList(){
        head = NULL;
        tail = NULL;
     }
};
int main(){
       Node* new_node = new Node(3);
       DoublyLikedList dll;
       dll.head = new_node;
       cout<<dll.head->val<<" ";
}