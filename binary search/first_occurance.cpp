#include<iostream>
#include<vector>
using namespace std;
int binary_search(vector<int> &arr,int target){
    int lo=0,hi = arr.size()-1;
    int ans = -1;
     while(lo<=hi){
        int mid = lo + (hi-lo)/2;
        if(arr[mid]==target){
            ans = mid;
            hi = mid-1;
        }
        else if(arr[mid]<target){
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
     vector<int >arr;
     cout<<"enter your element:";
     for(int i=0; i<n; i++){
        int ele;
        cin>>ele;
        arr.push_back(ele);
     }
    int target;
    cout<<"enter your target:";
    cin>>target;
    int mid = binary_search(arr,target);
    cout<<mid;
}