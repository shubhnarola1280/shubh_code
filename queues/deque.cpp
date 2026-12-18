#include<iostream>
#include<stack>
#include<deque>
using namespace std;
int main(){
    deque<int> du;
    du.push_back(10);
    du.push_back(20);
    du.push_front(0);
    du.push_front(33);
    
    while(not du.empty()){
        cout<<du.front()<<" ";
        du.pop_front();
    }
}