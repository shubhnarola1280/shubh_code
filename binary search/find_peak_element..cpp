#include<iostream>
#include<vector>
using namespace std;
int peak(vector<int> &arr){
    int n =arr.size();
    int lo=0,hi=n-1;
    while(lo<=hi){
        int mid = lo + (hi-lo)/2;
        if(mid==0){
            if(arr[mid]<arr[mid+1]){
                return 1;
            }
            else{
                return 0;
            }
        }
          else if(mid == n-1){
            if(arr[mid]>arr[mid-1]){
                return n-1;
            }
            else{
                return n-2;
            }
        }else{
            if(arr[mid]>arr[mid+1] && arr[mid]>arr[mid-1]){
                return mid;
            }
            else if(arr[mid]>arr[mid-1] ){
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
    cout<<"enter your element:";
    cin>>n;
    vector<int >arr;
     cout<<"enter your element:";
     for(int i=0; i<n; i++){
        int ele;
        cin>>ele;
        arr.push_back(ele);
     }
    cout<<peak(arr);
}
