#include<iostream>
#include<vector>
#include<algorithm>
#include<cstdint>
using namespace std;
void radix(vector<int> &v,int pos){
    int n=v.size();
    vector<int> fre(10,0);
       for(int i=0; i<n; i++){
        fre[(v[i]/pos)%10]++;
    }
       for(int i=1; i<10; i++){
       fre[i]+=fre[i-1];
    }
     vector<int> ans(n);
       for(int i=n-1; i>=0; i--){
        ans[--fre[(v[i]/pos)%10]] = v[i];
    }
      for(int i=0; i<n; i++){
       v[i] = ans[i];
    }

}
void radixsort(vector<int> &v){
    int max_ele = INT16_MIN;
     for(auto x: v){
        max_ele = max(x,max_ele);
    }
    for(int pos=1; (max_ele)/pos >0; pos*=10){
       radix(v,pos);
    }
    
}
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;
    vector<int> v(n);
    cout<<"enter your element:"<<endl;
    for(int i=0; i<n; i++){
        cin>>v[i];
    }
    radixsort(v);
     for(int i=0; i<n; i++){
        cout<<v[i]<<" ";
    }
}