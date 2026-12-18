#include<iostream>
using namespace std;
int main(){
    int arr[7] = {1,2,3,4,3,6,1};
    int n = 7;
    int sum1 = 0;
    int sum2 = 0;
   for(int i=0; i<7; i++){
    sum1 = sum1 + arr[i];
   }
     int ptr = n-1;
    int j=0;
    while(j<6){
            sum1 = sum1 - arr[ptr];
            sum2 = sum2 + arr[ptr];
            ptr--;
            if(sum1==sum2){
                cout<<"yes";
                break;
            }

        j++;
    }
   
}