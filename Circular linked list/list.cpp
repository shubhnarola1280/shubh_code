#include<iostream>
#include<list>
using namespace std;
int main(){
    list<int>l1 = {1,2,3,4,5};
    // list<int>::iterator itr;
    // itr = l1.begin();
    // cout<<*itr<<" "; 

    auto itr = l1.begin();
    cout<<*itr<<endl;
     
    // auto rev_itr = l1.rbegin();
    // cout<<*rev_itr<<endl;

//     advance(itr,2);
//     cout<<*itr<<endl;
// 
  //range-bsed traverser
  for(auto num:l1){
    cout<<num<<" ";
  }
  cout<<endl;
  for(auto itr = l1.begin(); itr != l1.end(); itr++){
    cout<<*itr<<" ";
  }
  cout<<endl;
   for(auto itr = l1.rbegin(); itr != l1.rend(); itr++){
    cout<<*itr<<" ";
  }

}