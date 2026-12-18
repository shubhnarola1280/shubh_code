#include<iostream>
#include<set>
#include<vector>
using namespace std;
int main(){
    int n;
    cout<<"enter your number of element: ";
    cin>>n;

    vector<int> v1(n);
    for(int i=0; i<n; i++){
        cin>>v1[i];
    }

    set<int> s1;
    for(auto ele:v1){
        s1.insert(ele);
    }

    auto itr = s1.begin();
    itr++;
    cout<<"your second smallest element:"<<*itr<<" ";
}