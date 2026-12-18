#include<iostream>
#include<vector>
using namespace std;
int root(int n){
    int lo=0,hi = n;
    int ans = -1;
     while(lo<=hi){
        int mid = lo + (hi-lo)/2;
        if((mid*mid)<=n){
            ans = mid;
            lo = mid+1;
        }
        else{
           hi = mid-1;
        }
     }
     return ans;
}
int main(){
     int n;
     cout<<"enter your number:";
     cin>>n;
     int square_root = root(n);
     cout<<square_root;
}