#include<iostream>
using namespace std;
int main(){
    int arr[7] = {1,2,3,4,5,6,7};
    int n = 7;
    int k = 2;
    int ansarr[7];
    int m = 0;
    for(int i=5; i<7; i++){
        ansarr[m] = arr[i];
        m++;
    }
    for(int i=0; i<n-k; i++){
        ansarr[m] = arr[i];
        m++;
    }

    for(int i=0; i<7; i++){
        cout<<ansarr[i];
    }
}
