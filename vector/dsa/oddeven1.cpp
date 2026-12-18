#include<iostream>
#include<vector>
using namespace std;
void oddeven(vector<int> &v){
    int left_ptr= 0;
    int right_ptr = v.size()-1;
    while(left_ptr<right_ptr){
        if(v[left_ptr]%2==0 && v[right_ptr]%2!=0){
            swap(v[left_ptr],v[right_ptr]);
           left_ptr++;
           right_ptr--;
        }
        if(v[left_ptr]%2!=0){
             left_ptr++;
        }
        if(v[right_ptr]%2==0){
             right_ptr--;
        }
    }
}
int main(){
    vector<int>v;
    for(int i=0; i<7; i++){
        int ele;
        cin>>ele;
        v.push_back(ele);
    }
    oddeven(v);
    for(int i=0; i<7; i++){
        cout<<v[i]<<" ";
    }
}