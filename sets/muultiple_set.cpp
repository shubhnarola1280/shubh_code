#include<iostream>
#include<set>
using namespace std;
int main(){
    multiset<int> us;
    us.insert(1);
    us.insert(3);
    us.insert(3);
    us.insert(2);
    for(auto ele:us){
        cout<<ele<<" ";
    }
}