#include<iostream>
#include<vector>
#include<list>
#include<algorithm>
using namespace std;
class hashing{
      vector<list<int>> hashtable;
      int bucket;
      public:
      hashing(int val){
        bucket = val;
        hashtable.resize(val);
      }
      int hashvalue(int key){
        return key%bucket; 
      }
      void addkey(int key){
        int idx = hashvalue(key);
        hashtable[idx].push_back(key);
      }
      list<int>::iterator searchkey(int key){
        int idx = hashvalue(key);
        return find(hashtable[idx].begin(),hashtable[idx].end(),key);
      }
      void deletekey(int key){
        int idx = hashvalue(key);
        if(searchkey(key)!=hashtable[idx].end()){
            hashtable[idx].erase(searchkey(key));
            cout<<key<<" is dalete";
        } 
        else{
          cout<<"key is not avalaibale";
        }
      }
};
int main(){
      hashing h(10);
      h.addkey(2);
      h.addkey(4);
      h.addkey(5);
      h.deletekey(4);


}