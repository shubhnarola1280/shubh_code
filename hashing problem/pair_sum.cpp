#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
vector<int> pair_sum(vector<int> &v,int target){
    vector<int> ans(2,-1);
    unordered_map<int,int>m;
    for(int i=0; i<v.size(); i++){
        if(m.find(target-v[i])!=m.end()){
            ans[0] = m[target-v[i]];
            ans[1] = i;
            return ans;
        }
        else{
            m[v[i]] = i; 
        }
    }
    return ans;
}
int main(){
    int n;
    cout<<"enter your number:";
    cin>>n;
    vector<int>v(n);
    for(int i=0; i<n; i++){
        cin>>v[i];
    }
      int target;
    cout<<"enter your target:";
    cin>>target;

    vector<int> ans = pair_sum(v,target);
    cout<<ans[0]<<" "<<ans[1];
} 