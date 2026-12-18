#include<iostream>
using namespace std;
int partition(int *arr,int l,int r ){
    int pi = arr[r];
    int i = l;
    for(int j=l;j<r;j++){
        if(pi>arr[j]){
            swap(arr[j],arr[i]);
            i++;
        }
    }
    swap(arr[i],arr[r]);
    return i;
}
int kth_smallest(int *arr,int l,int r,int k){
    int pos = partition(arr, l, r);
    if(k>0 && k<=r-l+1){
        if(pos-l == k-1){
            return arr[pos];
        }
        else if(pos-l > k-1){
            return kth_smallest(arr,l,pos-1,k);
        }
        else{
           return  kth_smallest(arr,pos+1,r,k-(pos-l+1));
        }
    }
    return -1;

}
int main(){
    int arr[6] = {34,21,23,45,56,26};
    int n= sizeof(arr)/sizeof(arr[0]);
    int k;
    cout<<"enter element k: ";
    cin>>k;
   int  k_small = kth_smallest(arr,0,n-1,k);
    cout<<k_small;
}