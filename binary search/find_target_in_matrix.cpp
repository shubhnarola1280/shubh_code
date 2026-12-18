#include<iostream>
#include<vector>
using namespace std;
int target_ele (vector<int> &arr,int target){
    int lo=0, hi=n*m-1;
    int ans;
    while(lo<=hi){
        int mid = lo + (hi-lo)/2;
        int x = mid/m;
        int y = mid%m;
        if(arr[x][y]==target){
            return true;
        } else if(arr[x][y]<target){
               lo = mid+1;
        }else{
            hi = mid-1;
        }
    } 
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
    int target;
    cout<<"enter your target:";
    cin>>target;
    cout<<target_ele(arr,target);
} 