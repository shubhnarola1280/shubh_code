#include<iostream>
using namespace std;
void merge(int *arr1,int n1,int *arr2,int n2,int *arr3){
    int a = 0,b=0,c=0;
    while(a<n1 && b<n2){
        if(arr1[a]<arr2[b]){
            arr3[c++] = arr1[a++];
        }
        else{
            arr3[c++] = arr2[b++];
        }
    }
     while(a<n1){
       arr3[c++] = arr1[a++];
    }
        while(b<n2){
       arr3[c++] = arr2[b++];
    }
}
int main(){
    int arr1[3] = {3,6,5};
    int arr2[4] = {54,64,8,12};
    int n1=3;
    int n2=4;
    int n3 = n1+n2;
    int arr3[n3];
    merge(arr1,n1,arr2,n2,arr3);
    for(int i=0; i<n3; i++){
        cout<<arr3[i]<<" ";
    }

}