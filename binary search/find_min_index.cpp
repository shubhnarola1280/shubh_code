#include<iostream>
#include<vector>
// in rotatade sorted array
using namespace std;
int min_index(vector<int> &arr){
    int lo=0,hi=arr.size()-1;
    int ans=-1;
    if(arr.size()==1) return arr[0];
    if(arr[lo]<arr[hi]){
        return lo;
    }
    else{
        while(lo<=hi){
            int mid = lo + (hi-lo)/2;
            if(arr[mid]>arr[mid+1]) return mid+1;
            if(arr[mid-1]>arr[mid]) return mid;
            if(arr[mid]>arr[lo]){
                lo = mid+1;
            }
            else{
                hi = mid-1;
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
     cout<<min_index(arr);
}
