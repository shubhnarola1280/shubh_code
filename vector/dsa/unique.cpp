#include<iostream>
using namespace std;
int main(){
    int arr[7] = {1,3,5,2,3,5,1};
    for(int i=0; i<7; i++){
        for(int j=i+1; j<7; j++){
            if(arr[i]==arr[j]){
                arr[i]=arr[j]=-1;
            }
        }
       
    }
    int x=0;
    for(int i=0; i<7; i++){
        if(arr[i]!=-1){
           x=i;
        }
    }
    cout<<arr[x]

}