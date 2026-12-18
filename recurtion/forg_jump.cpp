#include<iostream>
using namespace std;
int f(int *arr,int i,int n){
    if(i==n-1) return 0;
    if(i==n-2) return f(arr,i+1,n)+abs(arr[i]-arr[i+1]);
    return min(f(arr,i+1,n)+abs(arr[i]-arr[i+1]),f(arr,i+2,n)+abs(arr[i]-arr[i+2]));
}
int main(){
    int arr[4] = {10,40,50,30};
    int n = 4;
    f(arr,0,n);
    cout<<f(arr,0,n);

    return 0;
}