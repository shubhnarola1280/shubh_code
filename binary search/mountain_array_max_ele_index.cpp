#include<iostream>
#include<vector>
using namespace std;
int max_element(vector<int>&arr){
    int lo=0,hi=arr.size()-1;
    int ans = -1;
    while(lo<=hi){
        int mid = lo + (hi-lo)/2;
        if(arr[mid]>arr[mid-1]){
            ans = mid;
            lo = mid +1;
        }
        else{
            hi = mid-1;
        }
    }
    return ans;
}
int main(){
    int n;
    cout<<"enter your element:";
    cin>>n;
    vector<int >arr;
     cout<<"enter your element:";
     for(int i=0; i<n; i++){
        int ele;
        cin>>ele;
        arr.push_back(ele);
     }
    cout<<max_element(arr);
}