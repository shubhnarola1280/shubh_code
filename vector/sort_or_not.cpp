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
     bool flag = true;
     for(int j=0 ;j<6 ;j++){
        if(v[j]<v[j+1]){
          flag = true;
          continue;
        }
        else{
            flag = false;
            break;
        }
    }
    if(flag==true)cout<<"vector is sorted";
    else cout<<"vector is not sorted";
} 