#include<iostream>
using namespace std;
int main(){
    int arr[7] = {1,3,5,2,7,8,1};
    int target = 10;
    int pairs = 0;
    for(int i=0; i<7; i++){
         for(int j=i+1; j<7; j++){
             for(int k=j+1; k<7; k++){
             if(arr[i]+arr[j]+arr[k]==target){
                pairs++;
             }
             }
         }
    }
    cout<<pairs;
} 