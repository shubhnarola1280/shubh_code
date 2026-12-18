#include<iostream>
#include<vector>
using namespace std;
class queues{
     int front;
     int back;
     vector<int> v;
     public:
     queues(){
        front =-1;
        back = -1;
     }
     void enqueue(int val){
        v.push_back(val);
        back++;
        if(back == 0) {
            front = 0;
        }
     } 
     void dequeue(){
        if(front == back){
          front = -1;
          back = -1;
          v.clear();
        }
        else{
            front++;
        }
     }
     bool isempty(){
        return front == -1;
     }
     int getfront(){
        if(front == -1){
            return -1;
        }
        return v[front];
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
