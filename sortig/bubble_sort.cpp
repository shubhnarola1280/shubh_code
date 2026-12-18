#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v;
    cout<<"enter the element"<<endl;
    for(int i=0; i<7; i++){
       int ele;
       cin>>ele;
       v.push_back(ele);
    }
    int n=v.size();

    for(int i=1; i<=n-2; i++){
        for(int j=0; j<=n-1-i; j++){
            if(v[j]>v[j+1]){
                swap(v[j],v[j+1]);
            }
        }
    }
    for(int i=0; i<7; i++){
       cout<<v[i]<<" ";
    }
    return 0;
}