#include<iostream>
#include<list>
using namespace std;
int main(){
    list<int> l1 = {1,2,3,4,5};
    auto itr = l1.begin();
    advance(itr,3);
    // l1.insert(itr,5);
    for(auto num : l1){
        cout<<num<<" ";
    }
    cout<<endl;

    l1.insert(itr,2,5);
     for(auto itr = l1.begin(); itr != l1.end(); itr++){
    cout<<*itr<<" ";
  }

  
} 