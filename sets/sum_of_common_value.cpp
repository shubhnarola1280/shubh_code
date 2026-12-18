#include<iostream>
#include<set>
#include<vector>
using namespace std;
int main(){
     int n,m;
     cout<<"enter number v1:";
     cin>>n;
     cout<<"enter number v2:";
     cin>>m;

    vector<int> v1(n);
    vector<int> v2(m);

    cout<<"enter element v1: ";
    for(int i=0; i<n; i++){
        cin>>v1[i];
    }

      cout<<"enter element v2: ";
    for(int i=0; i<m; i++){
        cin>>v2[i];
    }
    int ans = 0;
    set<int> s1;
    for(auto ele:v1 ){
        s1.insert(ele);
    }

    for(auto ele: v2){
     if(s1.find(ele)!=s1.end()){
        ans += ele;
     }
    }
    cout<<ans<<" ";
}
