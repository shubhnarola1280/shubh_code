#include<iostream>
#include<vector>
using namespace std;
int dis(vector<int> &arr,int mid,int student){
    int sr = 1,n=arr.size();
    int csum = 0;
    for(int i=0; i<n; i++){
        if(arr[i]>mid){
            return false;
        }
        if(csum + arr[i]>mid){
            sr++;
            csum = arr[i];
            if(sr>student ) return false;
        }else{
            csum +=arr[i];
        }
    }
    return true;
}
int chocolate(vector<int> &arr, int student){
    int lo = arr[0],n=arr.size();
    int hi=0;
     int ans = -1;
    for (int i=0; i<n; i++){
        hi+=arr[i];
    }
    while(lo<=hi){
        int mid = lo + (hi-lo)/2;
        if(dis(arr,mid,student)){
            ans = mid;
            hi = mid-1;
        }
        else{
            lo = mid+1;
        }
    }
    return ans;
}
int main(){
    int n;
    cout<<"enter number boxes:";
    cin>>n;
    vector<int> arr;
    cout<<"enter numberb of chocolate:";
    for(int i=0; i<n; i++){
        int x;
        cin>>x;
        arr.push_back(x);
    }
     int student;
    cout<<"enter number student:";
    cin>>student;
    cout<<chocolate(arr,student);
}