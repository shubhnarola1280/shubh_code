#include<iostream>
using namespace std;
void sort(int *arr,int l,int mid,int r){
    int an = mid -l +1;
    int bn = r - mid;

    int a[an],b[bn];
        for(int i=0; i<an; i++){
        a[i] = arr[l+i];
    }
      for(int j=0; j<bn; j++){
        b[j] = arr[mid+1+j];
    }
    int i=0,j=0,k=l;
    while(i<an && j<bn){
        if(a[i]<b[j]){
            arr[k++] = a[i++];
        }
        else{
            arr[k++] = b[j++];
        }
    }
    while(i<an){
         arr[k++] = a[i++];
    }
    while(j<bn){
         arr[k++] = b[j++];
    }
    
}
void mergesort(int *arr,int l, int r){
    if(l>=r){
        return;
    }
    int mid = (l+r)/2;
    mergesort(arr,l,mid);
    mergesort(arr,mid+1,r);
    sort(arr,l,mid,r);
}
int main(){
    int arr[] = {34,2,34,56,76,45};
    int n=sizeof(arr)/sizeof(arr[0]);
    mergesort(arr,0,n-1);

    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
}