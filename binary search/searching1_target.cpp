#include<iostream>
#include<vector>
using namespace std;
int search(vector<int> &arr,int target){
    int first = 0;
    int last = arr.size()-1;
    while(first<last){
        int mid = (first+last)/2;
        if(arr[mid]==target) return mid;
        else if(arr[mid]<target){
            first = mid + 1;
        }
        else {
            last = mid-1;
        }
    } 
    return -1;
}
int main(){
    int n;
    cout<<"enter your number: ";
    cin>>n;
    cout<<"enter your element:  ";
    vector<int> arr;
    for(int i=0; i<n; i++){
        int ele;
        cin>>ele;
        arr.push_back(ele);
    }
     int target;
    cout<<"enter your target: ";
    cin>>target;

    cout<<search(arr,target);
} 