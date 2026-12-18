#include<iostream>
#include<vector>
using namespace std;
void sorting(vector<int> &v){
    for(int i=v.size()-1; i>0; i--){
        for(int j=0; j<i; j++) {
             if(v[j]==0 && v[j+1] !=0){
                 swap(v[j],v[j+1]);
             }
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
    sorting(v);
        for(int i=0; i<7; i++){
            cout<<v[i]<<" ";
    }
}
