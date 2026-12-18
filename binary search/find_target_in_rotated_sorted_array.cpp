#include<iostream>
#include<vector>
using namespace std;
int binary(vector<int> &arr,int target){
    int lo=0, hi= arr.size()-1;
    while(arr[lo]==arr[hi]){
        lo++;
        hi--;
    }
    while(lo<=hi){
        int mid = lo + (hi-lo)/2;
        if(arr[mid]==target) return 1;
        if(arr[mid]>=arr[lo]){
        if(arr[mid]>=target && target>=arr[lo]){
            hi = mid-1;
        }
        else{
            lo = mid+1;
        }
    }
    else{
        if(arr[mid]<=target && target<=arr[hi]){
            lo= mid+1;
        }
        else{
           hi = mid -1;
        }
    }

    }
    return -1;
}
int main(){
    int n;
    cout<<"enter your number:";
    cin>>n;
    vector<int> arr;
    for(int i=0; i<n; i++){
        int ele;
        cin>>ele;
        arr.push_back(ele);
     }
    int target;
    cout<<"enter your target:";
    cin>>target;
    cout<<binary(arr,target);
} 