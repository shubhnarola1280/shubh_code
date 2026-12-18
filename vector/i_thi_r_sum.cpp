#include<iostream>
#include<vector>
using namespace std;
int i_to_rsum(vector<int> &v,int i,int r){
    int sum1 = 0;
    for(int j=i; j<=r; j++){
      sum1  = sum1 + v[j];
    }
    return sum1;
}
int main(){
    vector<int>v;
    cout<<"entre the element";
    for(int i=0; i<7; i++){
        int ele;
        cin>>ele;
        v.push_back(ele);
    }
    int i,r;
    cout<<"enter the number i:";
    cin>>i;
    cout<<"enter the number r:";
    cin>>r;
    int sum = i_to_rsum(v,i,r);
    cout<<sum;
}