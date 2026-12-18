#include<iostream>
using namespace std;
int main(){
    int arr[7] = {1,33,3,54,26,3,6};
    int ansarr[7];
    int m=0;
    for(int i=0; i<7; i++){
        if(arr[i]%2!=0){
          ansarr[m] = arr[i];
          m++;
        }
    }
    for(int i=0; i<7; i++){
        if(arr[i]%2==0){
          ansarr[m] = arr[i];
          m++;
        }
    }
    for(int i=0; i<7; i++){
        cout<<ansarr[i]<<" ";
    }
    
}