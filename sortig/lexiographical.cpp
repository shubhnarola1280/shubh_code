#include<iostream>
#include<cstring>
#include<algorithm>
using namespace std;
void selection(char arr[][60], int n){
    for(int i=0; i<n-1; i++){
        int min_idx = i;
        for(int j=i+1; j<n; j++ ){
            if(strcmp(arr[min_idx],arr[j])>0){
                min_idx = j;
            }
        }
        if(i!=min_idx){
            swap(arr[min_idx],arr[i]);
        }
    }
    return;
}
int main(){
    char arr[][60] = {"apple","kiwi", "papaya", "lime", "wateralon", "mango"};
    int  n= sizeof(arr)/sizeof(arr[0]);
    selection(arr, n);
            for(int i=0; i<n; i++){
            cout<<arr[i]<<" ";
    }

    return 0;
}