#include<iostream>
#include<vector>
using namespace std;
void selection(vector<int> &v){
    for(int i=0; i<v.size(); i++){
        int min_idx = i;
        for(int j=i+1; j<v.size(); j++){
            if(v[j]<v[min_idx]){
                min_idx = j;
            }
        }
        if(i!=min_idx){
            swap(v[i], v[min_idx]);
        }
    }
}
int main(){
    vector<int> v;
    cout<<"enter your element";
    for(int i=0; i<7; i++){
        int ele;
        cin>>ele;
        v.push_back(ele);
    }
    selection(v);
        for(int i=0; i<7; i++){
            cout<<v[i]<<" ";
    }
}
