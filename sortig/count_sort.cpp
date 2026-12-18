#include<iostream>
#include<vector>
#include<algorithm>
#include<cstdint>
using namespace std;
void countsort(vector<int> &v){
    int n = v.size(); 
    int max_ele = INT16_MIN;
    for(int i=0;i<n;i++){
        max_ele = max(v[i],max_ele);
    }
    vector<int> fre(max_ele+1,0);
     for(int i=0;i<n;i++){
        fre[v[i]]++;
    }
    for(int i=1;i<fre.size();i++){
        fre[i]+=fre[i-1];
    }
    vector<int>ans(n);
      for(int i=n-1;i>=0;i--){
        ans[--fre[v[i]]] = v[i];
    }
        for(int i=0;i<n;i++){
        v[i] = ans[i];
    }


}
int main(){
    int n;
    cout<<"enter the number: ";
    cin>>n;
    vector<int> v(n);
    cout<<"enter your element";
    for(int i=0;i<n; i++){
        cin>>v[i];
    }
    countsort(v);
     for(int i=0;i<n; i++){
        cout<<v[i]<<" ";
    }
}