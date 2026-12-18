#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
int maxsum(vector<int> &v){
    unordered_map<int,int>m;
    int presum=0;
    int ans = 0;
    for(int i=0; i<v.size(); i++){
         presum += v[i];
         if(presum==0){
            ans++;
         }
         if(m.find(presum)!=m.end()){
            ans = max(ans,i-m[presum]);
            
         }
         else{
            m[presum] = i;;
         }
    }
    return ans;
}
int main(){
    int n;
    cout<<"enter your n: ";
    cin>>n;
    vector<int>v(n);
    for(int i=0; i<n; i++){
        cin>>v[i];
    }
    cout<<maxsum(v)<<" ";
} 