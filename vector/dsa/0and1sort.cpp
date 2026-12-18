#include<iostream>
using namespace std;
int count(int arr[]){
    int count1 = 0;
    for(int j=0; j<7; j++){
        if(arr[j]==0){
            count1++;
        }
    }
   return count1;
}
int main(){
    int arr[7];
    for(int i=0; i<7; i++){
        cin>>arr[i];
    }
  int count2= count(arr);
  
}
