#include<iostream>
using namespace std;
f(int *arr ,int i,int  n,int target){
    if(i==n){
        return false;
    }
    return (arr[i]==target) || f(arr,i+1,n,target);

}
int main(){
    int arr[5] = {1,2,3,4,5};
    int n = 5;
    int target = 4;
    bool result  = f(arr ,0, n, target);
    if(result) cout<<"yes";
    else cout<<"no";
    return 0;
}