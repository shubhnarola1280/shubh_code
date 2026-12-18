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
int main(){
     Node *n = new Node(2);
     cout<<n->val<<" "<<n->next<<endl;
} 