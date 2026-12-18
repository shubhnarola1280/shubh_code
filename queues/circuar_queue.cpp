#include<iostream>
#include<vector>
using namespace std;
class queues{
     int front;
     int back;
     vector<int> v;
     int cs;
     int ts;
     public:
     queues(int n){
        v.resize(n);
        front =0;
        back = n-1;
        int cs=0;
        int ts = n;
     }
     void enqueue(int val){
        if(isfull()) return;
        back = (back+1)%ts;
        v[back] = val;
        cs++;
     } 
     void dequeue(){
       if(isempty()) return;
       front = (front+1)%ts;
       cs--;
     }
     bool isempty(){
        return cs == 0;
     }
     int getfront(){
        if( cs == 0){
            return -1;
        }
        return v[front];
     }
     bool isfull(){
        return cs == ts;
     }
};
int main(){
      queues qu;
      for(int i=0; i<4; i++){
        qu.enqueue(i);
      }
      qu.dequeue();
      while(not qu.isempty()){
        cout<<qu.getfront()<<" ";
        qu.dequeue();
    }
}
