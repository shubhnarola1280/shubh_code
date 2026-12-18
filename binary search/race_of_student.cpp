#include<iostream>
#include<vector>
using namespace std;
bool racing(vector<int>&arr,int s,int mid){
    int n = arr.size();
    int sr = 1;
    int lastrace = arr[0];
    for(int i=1; i<n; i++){
       if(arr[i]-lastrace >= mid){
        sr++;
        lastrace = arr[i];
        if(sr == s) return true;
       }
    }
    return false;
}
int race(vector<int> &arr, int s){
    int n = arr.size();
    int lo=0;
    int hi = arr[n-1]-arr[0];
     while(lo<=hi){
        int mid = lo + (hi-lo)/2;
        if(racing(arr,s,mid)){
            ans = mid;
            lo=mid+1;
        }
        else{
            hi = mid-1;
        }
      }
    
}
int main(){
     int n;
    cout<<"enter number races:";
    cin>>n;
    vector<int> arr;
    cout<<"enter number :";
    for(int i=0; i<n; i++){
        int x;
        cin>>x;
        arr.push_back(x);
    }
     int s;
    cout<<"enter number student:";
    cin>>s;
    cout<<race(arr,s);
}