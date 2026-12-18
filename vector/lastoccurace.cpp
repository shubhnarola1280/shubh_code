#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>v;
    for(int i=0 ;i<7 ;i++){
        int element;
        cin>>element;
        v.push_back(element);
    }
    int x;
    cout<<"enter the number: ";
    cin>>x;
    int occure = -1;
     for(int j=0 ;j<7 ;j++){
        if(x==v[j]){
         occure = j;
        }
    }
    cout<<occure;
} 